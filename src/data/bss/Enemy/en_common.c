/* Variables without a start value of src/Enemy/en_common.c (which file they belong to follows from who uses them). Sorted by address. */
#include "types.h"

typedef struct { s8 active; s8 pad1[0x1F]; void *model; s8 pad24[0xEC]; } Enemy;
Enemy enLocalWork_Data[32];

typedef struct { s32 pos[4]; s32 a0; s32 a1; s32 id; f32 f; } Comm;
Comm enLocalWork_Communication[8];
float enLocalWork_ForbiddenArea_x0[1];
float enLocalWork_ForbiddenArea_z0[1];
float enLocalWork_ForbiddenArea_x1[1];
float enLocalWork_ForbiddenArea_z1[45];
s32 enLocalWork_CommunicationNum;
int enLocalWork_ForbiddenNum;
int enLocalWork_SoundQueueNum;
s8 enLocalWork_HitResult[16];

typedef struct { f32 v[4]; } HitPos;
HitPos enLocalWork_HitResult_hobj;
