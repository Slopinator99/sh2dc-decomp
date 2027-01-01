/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA D_00588F10[]; extern s32 D_0058B2DC, D_0058B334;
void func_0016D3C0(EnLOCAL_DATA *, s32); void func_0014A880(EnLOCAL_DATA *); void func_00145FF0(EnLOCAL_DATA *); void func_00145F30(EnLOCAL_DATA *); void func_00145EF0(EnLOCAL_DATA *); void func_00170430(s64); void func_00155110(f32 *, f32 *); void func_00148650(EnLOCAL_DATA *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_0016BF90(EnLOCAL_DATA *dp) {
    f32 pos[4];
    f32 rot[4];


    if (dp->slv == 0) {

#ifdef VERSION_2001
        func_0014A880(dp);
#else
        func_0016D3C0(dp, 0);
#endif

        func_00145FF0(dp);
        func_00145F30(dp);
        func_00145EF0(dp);
        func_00170430((dp - D_00588F10) + 10);
        dp->slv++;
        if (D_0058B2DC & 2) {
            D_0058B334--;
            cpv(pos, &dp->scp->pos.x);
            cpv(rot, &dp->scp->rot.x);
            func_00155110(&dp->scp->pos.x, &dp->scp->rot.x);
            func_00148650(dp);
        }
    }
}
