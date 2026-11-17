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

s32 func_206950(void);
void func_198A60(s32, s32, f32);
void func_1F0D00(s32, f32);
extern s32 D_01F285F0;
extern s32 D_01F285F4;
extern s32 D_01F285F8;

void func_01F26830(void) {
    s32 n;

    if (*(s32 *)0x01F28790 < 3) {
        return;
    }
    if (*(volatile s8 *)0x01137C44 == D_01F285F0 && *(volatile s8 *)0x01137C45 == D_01F285F4 &&
        *(volatile s8 *)0x01137C46 == D_01F285F8) {
        *(volatile u32 *)0x011377D0 &= ~0x2000;
    }
    n = *(s32 *)0x01F28798 + func_206950();
    *(s32 *)0x01F28798 = n;
    if ((f32)n <= 20.0f) {
        return;
    }
    *(s32 *)0x01F28798 = 0;
    *(s32 *)0x01F28790 = 0;
    if ((*(volatile u32 *)0x011377D0 >> 13) & 1) {
        func_198A60(0x4651, 0, 1.0f);
    } else {
        func_198A60(0x4650, 0, 1.0f);
    }
    *(volatile s32 *)0x01137720 = 4;
    *(volatile s32 *)0x01137718 = 0;
    func_1F0D00(1, 0.0f);
}
