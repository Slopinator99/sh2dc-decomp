/* fjFontDrawExec (src/Font/fj_man.c, beta debug symbols, align) */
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
s64 *func_001857B0(s32, M2C_UNK, M2C_UNK);
M2C_UNK sh2gfw_Thr_d2TextureSend();
M2C_UNK d1cSend();
M2C_UNK d1tscSync();
M2C_UNK d1tscFinishToUseSlot();
s32 func_001C1960();
s32 fontAfterEnv();
s32 func_001C4470();
extern s64 D_01169040;
extern s32 D_011802C8;
extern s32 D_011802CC;
extern s32 D_011802F0;

void fjFontDrawExec(void) {
    s32 temp_s0;
    s32 temp_s1;

    sh2gfw_Thr_d2TextureSend(D_011802F0, 1, &D_011802C8, &D_011802CC);
    D_01169040 = *func_001857B0(D_011802F0, 0, 1);
    temp_s0 = func_001C1960();
    temp_s1 = func_001C4470();
    d1tscSync(D_011802C8);
    d1cSend(temp_s0);
    d1cSend(temp_s1);
    d1tscFinishToUseSlot(D_011802CC);
    d1cSend(fontAfterEnv());
}
