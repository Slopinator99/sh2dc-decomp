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

s32 func_1BDA30(void);
void func_17C730();
void func_1724F0();
void func_17BE90();
void func_17BED0();
s32 func_2C1DF0(f32);
void func_17C380();
void func_17C370(f32);
void func_17C350(f32);
void func_183AE0();
extern u8 D_01F26940;
extern u8 D_01F26941;
extern u8 D_01F26942;
extern u8 D_01F26943;
extern u8 D_01F26948;
extern u8 D_01F26949;
extern u8 D_01F2694A;
extern u8 D_01F2694B;
extern f32 D_01F26950;
extern f32 D_01F26958;
extern f32 D_01F26930;
extern f32 D_01F26938;
extern s32 D_01F26910;
extern s32 D_01F26920;

void func_01F263E0(void) {
    f32 f;

    if (func_1BDA30() == 0x5D) {
        if (D_01F26943 == 0xFF) {
            func_17C730();
        }
        func_1724F0(D_01F26948, D_01F26949, D_01F2694A, D_01F2694B);
        func_17BE90(D_01F26940, D_01F26941, D_01F26942);
        func_17BED0(D_01F26940, D_01F26941, D_01F26942, D_01F26943);
        func_17C380(func_2C1DF0(D_01F26950));
        func_17C370(D_01F26958);
        f = D_01F26930;
        *(volatile f32 *)0x002D6B38 = f;
        *(volatile f32 *)0x002D6B2C = D_01F26938;
        func_17C350(f);
        func_183AE0(&D_01F26910, &D_01F26920, 1);
    }
}
