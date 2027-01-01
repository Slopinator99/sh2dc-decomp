/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
s32 sh2shd_get_shape_no_jms(s32); s32 sh2shd_get_shape_no_p_mar(s32); s32 sh2shd_get_shape_no_mar(s32); s32 sh2shd_get_shape_no_scu(s32); s32 sh2shd_get_shape_no_mkn(s32); s32 sh2shd_get_shape_no_edb(s32); s32 sh2shd_get_shape_no_nse(s32); s32 sh2shd_get_shape_no_red(s32); s32 sh2shd_get_shape_no_oni(s32);
s32 sh2shd_get_shape_no(u16 kind, s32 skel) {
    switch (kind) {
    case 0x100: case 0x101: case 0x102: case 0x103: skel = sh2shd_get_shape_no_jms(skel); break;
    case 0x105: 
#ifndef VERSION_2001
case 0x10E:
#endif
skel = sh2shd_get_shape_no_p_mar(skel); break;
    case 0x106: skel = sh2shd_get_shape_no_mar(skel); break;
    case 0x200: skel = sh2shd_get_shape_no_scu(skel); break;
    case 0x201: skel = sh2shd_get_shape_no_mkn(skel); break;
    case 0x205: skel = sh2shd_get_shape_no_edb(skel); break;
    case 0x207: case 0x20B: skel = sh2shd_get_shape_no_nse(skel); break;
    case 0x208: skel = sh2shd_get_shape_no_red(skel); break;
    case 0x209: skel = sh2shd_get_shape_no_oni(skel); break;
    default: return -1;
    }
    return skel;
}
