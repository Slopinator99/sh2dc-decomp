/* CFLAGS: -O2,p */
/* itemmain (src/Item/otn_itemmain.c, beta debug symbols, gap) */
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
M2C_UNK func_001BE010();
s32 func_001C6B10();
s32 func_001D10A0();
M2C_UNK func_001DAD80();
M2C_UNK func_001DF180();
M2C_UNK func_001E12A0();
M2C_UNK func_001EA6A0();
M2C_UNK func_001EA710();
void func_001F0D00(int type, float time);
M2C_UNK func_00215830();
M2C_UNK func_00225780();
M2C_UNK func_00237BA0();
typedef struct { s32 f0; s32 f4; s32 mode; s32 step; s32 s0; s32 s1; s32 s2; s32 s3; } EvStep;
extern EvStep D_01101B80;
extern s8 D_01137C98;
extern u8 D_01180A70;
extern s8 D_01180C92;
extern u8 D_01180D0D;
extern u8 D_01180D0E;

s32 func_001DAA70(void) {
    if (D_01101B80.step == 0) {
        D_01180A70 = 0;
        D_01101B80.step += 1;
        D_01101B80.s0 = 0;
        D_01101B80.s1 = 0;
        D_01101B80.s2 = 0;
        D_01101B80.s3 = 0;
    }
    if ((func_001D10A0(0, 0x02200200) != 0) && (func_001D10A0(0, 0x10) < 0x60) && (func_001D10A0(0, 0x40) < 0x60) && (func_001D10A0(0, 0x20000) != 0) && (func_001D10A0(0, 0x80000) != 0) && (func_001D10A0(0, 2) != 0) && (func_001D10A0(0, 0x8000) != 0)) {
        func_00225780();
        func_00237BA0(0);
        D_01101B80.mode = 9;
        D_01101B80.step = 0;
        D_01101B80.s0 = 0;
        D_01101B80.s1 = 0;
        D_01101B80.s2 = 0;
        D_01101B80.s3 = 0;
        return 0;
    }
    switch (D_01180A70) {
    case 0:
        func_001DF180(1);
        func_001EA6A0();
        func_00215830(1);
        func_00215830(0);
        D_01180A70 += 1;
        break;
    case 1:
        if (func_001C6B10(1, -1) >= 0) {
            func_001F0D00(3, 0.0f);
            func_001F0D00(4, 0.5f);
            D_01180A70 += 1;
        }
        break;
    case 2:
        func_001EA710();
        func_001BE010();
        func_001DAD80();
        break;
    case 3:
        func_001E12A0();
        break;
    case 4:
        func_001BE010();
        D_01137C98 = D_01180C92;
        D_01180A70 = 0;
        D_01101B80.mode = D_01180D0D;
        D_01101B80.step = 0;
        D_01101B80.s0 = 0;
        D_01101B80.s1 = 0;
        D_01101B80.s2 = 0;
        D_01101B80.s3 = 0;
        D_01101B80.step = D_01180D0E;
        D_01101B80.s0 = 0;
        D_01101B80.s1 = 0;
        D_01101B80.s2 = 0;
        D_01101B80.s3 = 0;
        return 1;
    }
    return 0;
}
