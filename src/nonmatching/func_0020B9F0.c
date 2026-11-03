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
s64 shCharacterAnimeFrameGet();
M2C_UNK mar_flg_on();
M2C_UNK mar_flg_off();
M2C_UNK MariaSpeedDownToStand();
M2C_UNK mar_timer_set();
extern s16 D_011C1A34;
extern M2C_UNK D_011C1A3C;
extern s32 D_011C1A44;
extern s32 D_011C1C64;
extern s32 D_011C1C84;
extern s8 D_011C1C8E;
extern s32 D_011C1D88;

void mar_sub_onestep(void *arg0) {
    s64 temp_a1;
    s64 temp_v1;

    mar_timer_set(1);
    D_011C1C84 -= D_011C1D88;
    MariaSpeedDownToStand(arg0);
    temp_a1 = (shCharacterAnimeFrameGet() << 0x30) >> 0x30;
    if (D_011C1A34 == 1) {
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0xB8) = 0xC0490FDB;
    }
    temp_v1 = (temp_a1 << 0x30) >> 0x30;
    if ((temp_v1 >= 2) && (temp_v1 < 7)) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0x3F800000;
    } else {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    if (D_011C1A44 & 1) {
        mar_flg_off(&D_011C1A3C, 0x20);
        mar_flg_on(&D_011C1A3C, 1);
        D_011C1A34 = 0;
        D_011C1C64 = 0;
        D_011C1C8E = 0;
    }
}
