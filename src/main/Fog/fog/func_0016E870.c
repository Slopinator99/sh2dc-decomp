/* fogInit (src/Fog/fog.c, beta debug symbols, align) */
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
M2C_UNK fog_set_defpacket();
M2C_UNK fogInitScreen();
M2C_UNK fogSetColor();
M2C_UNK fogSetCollision();
M2C_UNK fogSetAreaEnvironment();
M2C_UNK shQzero();
extern s32 D_002D47D4;
extern M2C_UNK D_0058B580;
extern s32 D_005A4580;
extern M2C_UNK D_005A4590;
extern M2C_UNK D_0120E040;

void fogInit(void) {
    shQzero(&D_005A4590, 0x15E90);
    shQzero(&D_0120E040, 0x58);
    if (D_005A4580 == 0) {
        fog_set_defpacket();
    }
    D_002D47D4 = (s32)&D_0058B580 | 0x20000000;
    fogSetAreaEnvironment();
    fogSetCollision();
    fogSetColor(0x80, 0x80, 0x80, 0x80);
    fogInitScreen();
}
