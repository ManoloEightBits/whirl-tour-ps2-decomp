---
name: daily-progress-chart
description: >-
  Generate a daily progress bar chart (0% -> 100% scale, Δ día, 30-char bar,
  biggest jump annotation, and final function/byte summary) from git history
  of README.md. Use when the user asks for a daily progress chart or graph of
  how the total % evolved day by day since the start of the project.
---

# Daily Progress Chart

Generates a compact terminal progress table showing how the matched code
percentage evolved at the close of each day with commits touching `README.md`.

## Procedure

Run this Python script from the repository root:

```bash
python3 - <<'PY'
import subprocess, re
from collections import defaultdict

log = subprocess.check_output(
    ['git', 'log', '--reverse', '--format=%H %cs', '--', 'README.md'],
    text=True
).splitlines()

by_day = defaultdict(list)
for line in log:
    parts = line.split()
    if len(parts) < 2:
        continue
    sha, date = parts[0], parts[1]
    try:
        readme = subprocess.check_output(['git', 'show', f'{sha}:README.md'], text=True)
    except subprocess.CalledProcessError:
        continue

    m_ee = re.search(r'\*\*(?:EE code bytes|\.text)\*\*.*?\*\*([\d,]+)\s*B\*\*.*?\*\*([\d.]+)%\*\*', readme)
    m_fn = re.search(r'\*\*Matched functions.*?\*\*([\d,]+)\*\*', readme)
    if m_ee:
        bytes_s, pct = m_ee.group(1), float(m_ee.group(2))
    else:
        m_pct = re.search(r'(\d+\.\d+)%', readme)
        if not m_pct:
            continue
        pct = float(m_pct.group(1))
        bytes_s = '?'
    fns_s = m_fn.group(1) if m_fn else '?'
    by_day[date].append((pct, fns_s, bytes_s))

days = sorted(by_day)
rows = []
prev = 0.0
for d in days:
    pct, fns_s, bytes_s = by_day[d][-1]
    delta = pct - prev
    prev = pct
    rows.append((d, pct, delta, fns_s, bytes_s))

max_delta_idx = max(range(len(rows)), key=lambda i: rows[i][2]) if len(rows) > 1 else -1

print(f"Así fue subiendo el % total al cierre de cada día con commits en README.md, desde el inicio ({rows[0][0]}, {rows[0][1]:.3f}%) hasta hoy ({rows[-1][0]}, {rows[-1][1]:.3f}%):\n")
print("  Fecha       % total   Δ día    Progreso (escala 0% ──► 100%)")
print("  " + "─" * 70)
for i, (d, pct, delta, fns_s, bytes_s) in enumerate(rows):
    filled = round(pct / 100.0 * 30)
    bar = "█" * filled + "░" * (30 - filled)
    note = ""
    if i == len(rows) - 1:
        note = f"  ({fns_s} funciones / {bytes_s} B)"
    elif i == max_delta_idx:
        note = "  ◄─ mayor salto diario"
    print(f"  {d}  {pct:6.3f}%  +{delta:6.3f}%  {bar}{note}")

from datetime import date, timedelta
d0 = date.fromisoformat(rows[0][0])
d1 = date.fromisoformat(rows[-1][0])
cal_days = (d1 - d0).days + 1
rem = 100.0 - rows[-1][1]
avg_cal = rows[-1][1] / cal_days
recent_n = min(3, len(rows))
recent_start = date.fromisoformat(rows[-recent_n][0])
recent_prev = rows[-recent_n - 1][1] if len(rows) > recent_n else 0.0
recent_days = (d1 - recent_start).days + 1
avg_recent = (rows[-1][1] - recent_prev) / recent_days
eta_cal = d1 + timedelta(days=int(-(-rem // avg_cal))) if avg_cal > 0 else None
eta_rec = d1 + timedelta(days=int(-(-rem // avg_recent))) if avg_recent > 0 else None
print(f"\nProyección al 100% (faltan {rem:.3f}%):")
print(f"  Ritmo promedio ({cal_days} días): +{avg_cal:.3f}%/día -> ~{eta_cal} ({int(-(-rem // avg_cal))} días)")
print(f"  Ritmo reciente (últimos {recent_days} días): +{avg_recent:.3f}%/día -> ~{eta_rec} ({int(-(-rem // avg_recent))} días)")
PY
```

## Presentation

- Output the table in a fenced code block (or indented block) in the user's language (Spanish if the user writes in Spanish).
- Include the projection to 100% (both overall daily average and recent pace) below the table.
- If there are calendar days without commits touching `README.md` between the first and last date, mention them briefly in a note below.
