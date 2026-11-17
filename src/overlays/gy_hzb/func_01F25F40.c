/* CFLAGS: -O1,p */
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


extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0
int func_198B10(int sd_no, float volume, float *pos, int status);
void func_11FF20();
s32 func_1B57F0();
extern u8 D_01F27C20;
extern s32 D_01F27C18;
extern s32 D_3D27D0;
extern s32 D_3D27D8;
void func_2794A0();
s32 func_1B6050(s32, s32 *, s32 *);
void func_1B6990(void);
void func_1B61C0(void);
void func_01F26180(void);
void func_1B69D0(void);
s32 func_1B6160(f32);
void func_1B6D00(s32);
s32 func_1D1100(s32, u64);
void func_1F0D00(s32, f32);
s32 func_1F0F30(void);
s32 func_1B6250(f32);

s32 func_01F25F40(void) {
    s32 temp_v1;
    s32 c;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        D_01F27C20 = 0;
        D_01F27C18 = 0;
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D27D0, &D_3D27D8) == 0) {
            break;
        }
        ST(3);
    case 3:
        func_1B6990();
        func_1B61C0();
        func_01F26180();
        func_1B69D0();
        if (func_1B6160(0.0f) != 0) {
            ST(8);
        }
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        func_1B6D00(0);
        func_01F26180();
        func_1B69D0();
        if (func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(4);
            func_1F0D00(1, 0.0f);
        }
        break;
    case 4:
        if (func_1F0F30() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if (func_1B6250(0.0f) == 0) {
            break;
        }
        func_11FF20(PL, 0);
        func_1F0D00(4, 0.0f);
        c = D_01F27C20;
        if (c == 2) {
            D_01F27C20 = c + 1;
        }
        return 1;
    }
    return 0;
}
