/* CC: ee-gcc -O2 -G0 */
#include "types.h"
#include "version.h"

s32 func_002AB588(s32, s32 *, s32);
s32 func_002B1AE0();
s32 func_002B1B28();
extern s32 D_003AEE24;
extern s32 D_003AEE3C;
extern s32 func_002A5550;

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
