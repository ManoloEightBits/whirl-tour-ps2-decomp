// The sound library's command queue: SOUND_<Name>(args) is StartCommand(id), the arguments pushed as
// 16-bit words into a table, then SOUND_EndCommand(). The game compiles StartCommand inline into every
// command (the early `return` of its error branch is what makes GCC share the EndCommand call).
#ifndef GAME_SOUNDCMD_H
#define GAME_SOUNDCMD_H

#include "common/types.h"

extern "C" int printf(const char *, ...);
extern int data_002795B0;           // words queued by the command being built
extern int data_002795B4;           // id of the command being built, -1 when none
extern s16 data_0027A240[];         // the queued words
extern const char data_002A7428[];  // ">>>>> ERROR: SOUND_StartCommand\n"
extern const char data_002A7450[];  // "Previous command (%d) not completed\n"
extern const char data_002A7478[];  // "To complete a command, it must end with SOUND_EndCommand\n"
void SOUND_EndCommand();            // 0x001A5998

inline void StartCmdInl(s16 arg0)
{
    if (data_002795B4 != -1)
    {
        printf(data_002A7428);
        printf(data_002A7450, data_002795B4);
        printf(data_002A7478);
        return;
    }
    data_002795B4 = (int)arg0;
    data_002795B0 = 0;
}

#define SOUND_PUSH(v) (data_0027A240[data_002795B0++] = (v))

#endif
