/* CFLAGS: -O2,p */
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
typedef struct { s32 v[3]; } Ent12;
s32 func_0011ECD0(s8 *);
s16 func_0011ED50(s8 *);
void func_0011FFC0(s8 *, s32);
void func_001202F0(s8 *, s32, s32, Ent12 *, s32);
extern Ent12 D_003C8740[];

s32 func_002227C0(s8 * arg0, s32 arg1) {
    Ent12 *e;

    func_0011FFC0(arg0, 1);
    if (func_0011ED50(arg0) == 0x109) {
        switch (arg1) {
        case 0xFFB:
            *(s32 *)(arg0 + 0xA4) = 0xC682DC00;
            *(s32 *)(arg0 + 0xA8) = 0xC682DC00;
            break;
        case 0xFFC:
            *(s32 *)(arg0 + 0xA4) = 0xC6821400;
            *(s32 *)(arg0 + 0xA8) = 0xC6821400;
            break;
        }
        e = &D_003C8740[arg1 - 0xFFA];
        func_001202F0(arg0, 0, 0, e, func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
