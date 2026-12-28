/* CC: ee-gcc -O2 -G0 */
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
M2C_UNK func_002AB588(M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();
extern s32 D_003AEE24;
extern s32 D_003AEE3C;
extern M2C_UNK func_002A5550;

#ifdef VERSION_2001
#ifdef VERSION_PAL
#define bind_failed D_PAL_003B6718
#define bind_x28 D_PAL_0116F1A0 /* D_01F1D238.x28 */
#else
#define bind_failed D_PAL_003B46F8
#define bind_x28 D_PAL_011684A0
#endif
typedef struct { s32 p[9]; s32 x24; s32 x28; } Cd;
extern Cd D_01F1D238;
extern s32 D_003AEE10;
extern char bind_failed[];
extern s32 bind_x28;
s32 func_002ABFE0(), func_002AC1B0();
void func_002AB970(), func_002AB1C8();
s32 func_002A5590(void)
{
    s32 i, n;
    func_002AB970(0);
    D_003AEE24 = 1;
    func_002B1AE0();
    func_002AB588(0x80000012, &func_002A5550, 0);
    func_002B1B28();
    if (D_003AEE3C < 0) {
        for (i = 0;;) {
        retry:
            if (func_002ABFE0(&D_01F1D238, 0x80000596, 0) < 0) {
                if (D_003AEE10 > 0)
                    func_002AB1C8(bind_failed);
                n = 0x100000;
                do ; while (--n != -1);
                goto retry;
            }
            if (D_01F1D238.x24) {
                D_003AEE3C = 0;
                break;
            }
            n = 0x100000;
            do ; while (--n != -1);
            if (i++ > 16)
                goto fail;
        }
    }
    bind_x28 = 11;
    if (func_002AC1B0(&D_01F1D238, 1, 1, 0, 0, 0, 0, 0, 0) < 0) {
    fail:
        D_003AEE24 = 0;
        return 0;
    }
    *(volatile s32 *)&D_003AEE24 = 0;
    return 1;
}
#else
s32 func_002A5590(void) {
    D_003AEE24 = 1;
    func_002B1AE0();
    func_002AB588(0x80000012, &func_002A5550, 0);
    func_002B1B28();
    D_003AEE24 = 0;
    D_003AEE3C = 1;
    return 1;
}
#endif
