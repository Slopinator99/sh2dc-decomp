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
extern s8 D_00E82910[];
extern s8 D_00E83820[];
extern s32 D_00E827D0;
s32 func_002411E0(void);
s32 func_001849B0(void);
s32 func_002841A0(void);
s32 func_001B3B40(void);
s32 func_002764C0(void);
void func_001ADFE0(void);
void func_0017D520(s32, s8 *, s8 *);
void func_0017D5D0(s32, s8 *, s32, s32);
void func_0017D3F0(void) {
    s32 m;
    s8 *w;

    w = D_00E82910;
    m = func_002411E0();

    if (func_001849B0()) {
        if (!func_002841A0() || !func_001B3B40()) {
            if (func_002764C0() == 9) {
                func_001ADFE0();
            }
        }
        if (m) {
            if (m == 2 && func_002764C0() == 9) {
                func_001ADFE0();
            }
            func_0017D520(D_00E827D0, w, D_00E83820);
        } else {
            func_0017D5D0(D_00E827D0, w, 1, 1);
        }
    } else {
        func_002411E0();
        func_0017D5D0(D_00E827D0, w, 1, 1);
    }
}
