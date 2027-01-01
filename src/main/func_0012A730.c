/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 d[22]; } T; 
extern SubCharacter *D_0064FD94; extern T D_002D2680, D_002D2740; extern u32 D_0045186C;
T *func_00130310(s32); s32 sh2gfw_Get_NightOrDay(void); s32 *func_002413B0(void); s32 func_001817E0(void); s32 sh2gfw_Check_JmsSpotOnOff(void); void CharacterOt_Append(s32, void *);
void func_0012A730(void) {
    T *p;
    s32 k;
    p = func_00130310(0xB);
    k = D_0064FD94->kind;
    if ((k <= 0x103 V2001(|| k == 0x10E, ) ) && sh2gfw_Get_NightOrDay() == 1) {
        if (*func_002413B0() == 0xC005B) {
            *p = D_002D2680;
        } else if (func_001817E0() == 0) {
            *p = D_002D2740;
        } else if (sh2gfw_Check_JmsSpotOnOff() == 1) {
            *p = D_002D2740;
        } else {
            *p = D_002D2680;
        }
    } else {
        *p = D_002D2680;
    }
    p->d[12] = D_0045186C;
    CharacterOt_Append(0, p);
    CharacterOt_Append(0xFFF, &p->d[14]);
}
