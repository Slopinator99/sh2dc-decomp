/* CFLAGS: -O2,p */
/* InitEnv1: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sub_character.h"

void sceVif1PkCnt(void *, s32);
void sceVif1PkAddCode(void *, s32);
void sceVif1PkRef(void *, s32, s32, s32, s32, s32);
extern s8 D_002D2980[], D_002D29C0[];
extern SubCharacter *D_0064FD94;
s32 sh2gfw_Get_NightOrDay(void);
s32 *drawEnvGetCurrent(void);
s32 filterIsActive(void);
s32 sh2gfw_Check_JmsSpotOnOff(void);
void InitEnv1(void *pk) {
    s16 r;

    sceVif1PkCnt(pk, 0);
    sceVif1PkAddCode(pk, 0x11000000);
    r = D_0064FD94->kind;
    if ((r <= 0x103 V2001(|| r == 0x10E, ) ) && sh2gfw_Get_NightOrDay() == 1) {
        if (*drawEnvGetCurrent() == 0xC005B) {
            sceVif1PkRef(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
        } else if (filterIsActive() == 0) {
            sceVif1PkRef(pk, (s32)D_002D29C0, 4, 0, 0x50000004, 0);
        } else if (sh2gfw_Check_JmsSpotOnOff() == 1) {
            sceVif1PkRef(pk, (s32)D_002D29C0, 4, 0, 0x50000004, 0);
        } else {
            sceVif1PkRef(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
        }
    } else {
        sceVif1PkRef(pk, (s32)D_002D2980, 4, 0, 0x50000004, 0);
    }
}
