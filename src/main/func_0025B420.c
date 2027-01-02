/* CFLAGS: -O2,p */
/* HH_ClassWrapper_SpotLight_Enable_Check: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
typedef union { unsigned int w; struct { unsigned int a:16, b16:1, b17:1, b18:1, c:13; } b; } R; extern R D_01137C60, D_011377FC, layer_adr; extern u8 D_01137C86;
s32 HH_ClassWrapper_SpotLight_Enable_Check(void) { unsigned int r = 1; r *= (D_01137C60.w >> V2001(18, 15)) & 1; r *= ((D_011377FC.w >> 17) & 1) ? 0 : 1; r *= ((layer_adr.w >> 16) & 1) ? 0 : 1; r *= D_01137C86; return r; }
