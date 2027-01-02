/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 charaDataRead();
s32 shCharacterGetSubCharacter();
void shCharacterStayObjectNthPartsGet1st();
void shCharacterStayObjectNthPartsSet();
extern s32 D_01F2A530;
extern s32 D_3D17E8;
extern s32 D_3D17F0;

void func_01F28C10(void) {
    V4 a;
    V4 b;
    s32 s;
    s32 v;

    v = RoomNameJms();
    if (v == 0x98) {
        if (!((*(volatile u32 *)0x011377E0 >> 11) & 1)) {
            CharaDataLoadDemo(&D_01F2A530, 0);
            *(s32 *)0x01F2A580 = charaDataRead(&D_3D17E8, 0x200);
            *(s32 *)0x01F2A588 = charaDataRead(&D_3D17F0, 0x200);
        }
    } else if (v == 0x92 && ((*(volatile u32 *)0x011377E8 >> 24) & 1)) {
        s = shCharacterGetSubCharacter(0x524, 0);
        shCharacterStayObjectNthPartsGet1st(s, 2, &a, &b);
        b.f[1] = 3.1415927f;
        shCharacterStayObjectNthPartsSet(s, 2, &a, &b);
    }
}
