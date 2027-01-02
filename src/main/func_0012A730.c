/* CFLAGS: -O2,p */
/* modelSetLightTableForNight: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 d[22]; } T; 
extern SubCharacter *D_0064FD94; extern T D_002D2680, D_002D2740; extern u32 D_0045186C;
T *charaDrawModelByKind(s32); s32 sh2gfw_Get_NightOrDay(void); s32 *drawEnvGetCurrent(void); s32 filterIsActive(void); s32 sh2gfw_Check_JmsSpotOnOff(void); void CharacterOt_Append(s32, void *);
void modelSetLightTableForNight(void) {
    T *p;
    s32 k;
    p = charaDrawModelByKind(0xB);
    k = D_0064FD94->kind;
    if ((k <= 0x103 V2001(|| k == 0x10E, ) ) && sh2gfw_Get_NightOrDay() == 1) {
        if (*drawEnvGetCurrent() == 0xC005B) {
            *p = D_002D2680;
        } else if (filterIsActive() == 0) {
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
