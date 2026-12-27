#include "version.h"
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

void func_002984B8(void *, void *, s32);
void func_00243620(void *);
void func_002381B0(void);
extern s32 D_011C1460[4];
extern s32 D_011F3340[4];
extern s8 D_011F3320;
extern s8 D_012361E0[];
extern s8 D_011F3350[];
extern s8 D_01236256[];
extern u8 D_011F33DC;
extern u8 D_0123626C;
extern s8 D_011377B0[];
extern s8 D_011F33E4[];
extern s8 D_01137C60[];
extern s8 D_011F3884[];
extern s8 D_01180070[];
extern s8 D_011F4D00[];
extern s8 D_011F38C0[];

void func_00237CB0(void) {
    register s32 *d;
    register s32 *s;

    d = D_011C1460;
    s = D_011F3340;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    if (D_011F3320 == 0) {
        func_002984B8(D_012361E0, D_011F3350, V2001(0x94, 0x8C));
    } else {
        func_002984B8(D_012361E0, D_011F3350, D_01236256 - D_012361E0);
#ifndef VERSION_2001
        D_0123626C = D_011F33DC;
#endif
    }
    func_002984B8(D_011377B0, D_011F33E4, 0x4A0);
    func_002984B8(D_01137C60, D_011F3884, V2001(0x3C, 0x38));
    if (D_011F3320 == 0) {
        func_002984B8(D_01180070, D_011F4D00, 0x60);
    }
    D_011F3320 = 1;
    func_00243620(D_011F38C0);
    func_002381B0();
}
