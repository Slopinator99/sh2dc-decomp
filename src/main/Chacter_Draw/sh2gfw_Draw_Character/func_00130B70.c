/* sh2gfw_Exec_AnimeAndCollision (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK func_00120100();
M2C_UNK shCharacterExecFunctionAll();
M2C_UNK shBattleInit();
M2C_UNK shBattleExec();
M2C_UNK clFrameInitCollisionData();
M2C_UNK clCollectCharaPosition();
M2C_UNK clBattleCheckExec();
M2C_UNK func_0013D380();
M2C_UNK func_00143F10();

void sh2gfw_Exec_AnimeAndCollision(void) {
    clFrameInitCollisionData();
    shBattleInit();
    shCharacterExecFunctionAll();
    func_00143F10();
    clCollectCharaPosition();
    func_0013D380(*(volatile s32 *)0x10000000, 0xC);
    func_00120100();
    func_0013D380(*(volatile s32 *)0x10000000, 0xA);
    shBattleExec();
    clBattleCheckExec();
    func_0013D380(*(volatile s32 *)0x10000000, 0xD);
}
