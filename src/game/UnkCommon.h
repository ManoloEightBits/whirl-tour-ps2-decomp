#ifndef GAME_UNKCOMMON_H
#define GAME_UNKCOMMON_H

#include "common/types.h"
#include "game/UnkArray.h"

int MemAlloc1BD958(int size);       // 0x001BD958
void MemFree1BD978(void *ptr);      // 0x001BD978
void *func_001BD558(int size, int alignShift); // 0x001BD558: MemAllocAligned
void ActionFree20A0E8(void *ptr);   // 0x0020A0E8: free wrapper (physics)
int HashStringCRC32(const char *s); // 0x001B1CD0

#endif
