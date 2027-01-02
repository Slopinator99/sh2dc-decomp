/* CFLAGS: -O2,p */
/* bgBlockIdAt: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI))); extern FilesBgBlock *D_012361C0; void BlockNumber(s32 *, s32); FilesBgBlock *FilesGetBgBlock(u8, s32); inline static s32 lo(s32 v) { return v & 0xFFFF; } inline static s32 hi(s32 v) { return (v >> 16) & 0xFFFF; } void bgBlockIdAt(s32 *out, f32 x, f32 z) { s32 id[4]; BlockNumber(id, 0); if (id[0] != 0) { { s32 h = hi(id[0]); s32 l = lo(id[0]); D_012361C0 = FilesGetBgBlock(h, l); } out[0] = (s32)D_012361C0->ex0; out[1] = (s32)D_012361C0->ex1; } else { out[0] = 0; out[1] = 0; } }
