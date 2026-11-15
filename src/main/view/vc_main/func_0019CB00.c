/* vcSetFirstCamWork (src/view/vc_main.c, beta debug symbols, exact) */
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

typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q[0x15]; } CamWork;
f32 func_001751B0(f32);
void func_0019DE50(void *, s32);
extern u128 D_010F6F10;
extern u16 D_010F6DD8;
extern s32 D_010F6E40[4];
extern s32 D_010F6E50;
extern u128 D_010F6E60;
extern s32 D_010F6E30[4];
extern u128 D_010F6F50;
extern s32 D_010F6F64;
extern f32 D_010F6F40;
extern CamWork D_01101800;
extern CamWork D_002E2BE0;
extern s32 D_010F6DDC;
extern s32 D_010F6DD0;

void vcSetFirstCamWork(register s32 *pos, s32 arg1, f32 ang) {
    register s32 *s;

    s = (s32 *)&D_010F6F10;
    asm {
        sq zero, 0(s)
    }
    D_010F6DD8 = 0x1C;
    s = D_010F6E40;
    asm {
        lq t7, 0(pos)
        sq t7, 0(s)
    }
    D_010F6E50 = 0;
    s = (s32 *)&D_010F6E60;
    asm {
        sq zero, 0(s)
    }
    s = D_010F6E30;
    asm {
        lq t7, 0(pos)
        sq t7, 0(s)
    }
    s = (s32 *)&D_010F6F50;
    asm {
        sq zero, 0(s)
    }
    D_010F6E50 = 0;
    D_010F6F64 = 0;
    D_010F6F40 = func_001751B0(3.1415927f + ang);
    D_01101800 = D_002E2BE0;
    D_010F6DDC = arg1;
    func_0019DE50(&D_010F6DD0, 1);
}
