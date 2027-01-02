/* Alarms of the kernel. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_ALARM_TYPES_H
#define SCE_ALARM_TYPES_H

#include "types.h"

typedef struct {
    s32 id;
    void *func;
} SyscallEntry;

typedef struct {
    u16 target;
    u16 start;
    s32 id;
    void *func;
    void *arg;
    s32 gp;
} AlarmSlot;

#endif
