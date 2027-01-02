/* CFLAGS: -O3,p */
/* shThreadCreateMain: a name of ours, the original name is not known */
/* */
#include "types.h"
typedef struct { s32 status; void *entry; void *stack; s32 size; void *gp; s32 pri; s32 cur; s32 attr; s32 option; } Th; s32 CreateThread(Th *); extern s32 D_004074F0[];
s32 shThreadCreateMain(void *entry, void *stack, s32 size, s32 pri, s32 option) { Th t; t.entry = entry; t.stack = stack; t.size = size; t.pri = pri; t.option = option; t.gp = D_004074F0; return CreateThread(&t); }
