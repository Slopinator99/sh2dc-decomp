/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void func_002BCA78(void *, s32);
void func_002BCE10(void *, s32);
void func_002BCAD0(void *, s32, s32, s32, s32, s32);
extern s8 D_002D2980[], D_002D29C0[];
extern s8 *D_0064FD94;
s32 sh2gfw_Get_NightOrDay(void);
s32 *func_002413B0(void);
s32 func_001817E0(void);
s32 sh2gfw_Check_JmsSpotOnOff(void);
void func_0012E9D0(void *pk) {
    s16 r;

    func_002BCA78(pk, 0);
    func_002BCE10(pk, 0x11000000);
    r = M2C_FIELD(D_0064FD94, s16 *, 0x10);
    if ((r <= 0x103 V2001(|| r == 0x10E, ) ) && sh2gfw_Get_NightOrDay() == 1) {
        if (*func_002413B0() == 0xC005B) {
            func_002BCAD0(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
        } else if (func_001817E0() == 0) {
            func_002BCAD0(pk, (s32)D_002D29C0, 4, 0, 0x50000004, 0);
        } else if (sh2gfw_Check_JmsSpotOnOff() == 1) {
            func_002BCAD0(pk, (s32)D_002D29C0, 4, 0, 0x50000004, 0);
        } else {
            func_002BCAD0(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
        }
    } else {
        func_002BCAD0(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
    }
}
