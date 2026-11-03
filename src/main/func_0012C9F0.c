/* TransferToSPR (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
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
M2C_UNK ktVif0Wait2();
void *EvProgGetShotgun(M2C_UNK);
M2C_UNK func_002A6E00();
extern s32 D_00452558;

void TransferToSPR(void) {
    void *temp_s0;

    temp_s0 = EvProgGetShotgun(9);
    ktVif0Wait2();
    M2C_FIELD(temp_s0, s32 *, 0x80) = D_00452558;
    func_002A6E00(temp_s0, 0x11004000, 0xF0);
    D_00452558 ^= 0x1000;
}
