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
void func_001019A0(s8 *);
void func_00127F40(s32, s8 *, s8 *);
s32 func_00279C70(void);
s32 func_0011ED60(u16, s32);
void func_00121BB0(s32, s16);
void func_00112420(void);
void func_0018E4E0(s8 *, s32, f32);
void func_0011FCB0(s8 *dp) {
    s32 r;

    func_001019A0(dp + 0x280);
    func_00127F40(M2C_FIELD(dp, s32 *, 0x310), dp + 0x280, dp);
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x102:
    case 0x101:
    case 0x100:
        if ((r = func_0011ED60((u8)func_00279C70() + 0x800, -1)) != 0) {
            func_00121BB0(r, M2C_FIELD(dp, s16 *, 0x10));
        }
        break;
    case 0x422:
        break;
    }
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x103:
    case 0x102:
    case 0x101:
    case 0x100:
        func_00112420();
        func_0018E4E0(dp, 0, 3.0f);
        break;
    }
}
