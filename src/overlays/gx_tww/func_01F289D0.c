/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

typedef union { __int128 q; f32 f[4]; } V;
extern volatile u32 D_11377EC;
extern u32 D_11377C0;
extern volatile u32 D_11377C4;
extern volatile u8 D_01F2E998;
extern volatile s32 D_01F2EA28, D_01F2EA20, D_01F2EA10, D_01F2EA08, D_01F2EA00;
extern s32 D_01F2E620, D_01F2DEC0, D_01F2E720, D_01F2E6B0;
extern s32 D_3D1478, D_3D1480, D_3D1350, D_3D1370, D_3D1388, D_3D36C0, D_3D36C8, D_3D36B8, D_3D14C8;
extern V D_01F2E690, D_01F2E6A0, D_01F2E670;
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
s32 shCharacterGetSubCharacter();
s32 CharaWorkCreate();
void shCharacterObjectAnimeSetP();
void shCharacterHumanLAUAnimeSetP();

void func_01F289D0(void) {
    u32 f;
    s32 o;
    V v;

    if ((D_11377EC >> 30) & 1) {
        return;
    }
    D_01F2E998 = 0;
    f = D_11377C0;
    if (!((f >> 22) & 1)) {
        CharaDataLoadDemo(&D_01F2E620, 0);
        D_01F2EA28 = charaDataRead(&D_3D1478, 0x200);
        D_01F2EA20 = charaDataRead(&D_3D1480, 0x200);
        fsSync(0, -1);
        *(__int128 *)&v = 0;
        o = shCharacterGetSubCharacter(0x408, 0);
        if (o == 0) {
            o = CharaWorkCreate(0x408, 0, &D_01F2E690, &D_01F2E6A0, 0);
        }
        shCharacterObjectAnimeSetP(o, V2001(0x282B, 0x2808));
        v.f[1] += 3.1415927f;
        o = shCharacterGetSubCharacter(0x104, 0);
        if (o == 0) {
            o = CharaWorkCreate(0x104, 0, &D_01F2E670, &v, 0);
        }
        shCharacterHumanLAUAnimeSetP(o, 0xB55);
    } else if (((f >> 28) & 1) && !((f >> 29) & 1)) {
        CharaDataLoadDemo(&D_01F2DEC0, 0);
        D_01F2EA28 = charaDataRead(&D_3D1350, 0x200);
        fsSync(0, -1);
    } else {
        f = D_11377C4;
        if (((f >> 2) & 1) && !((f >> 4) & 1)) {
            if (!((f >> 3) & 1)) {
                CharaDataLoadDemo(&D_01F2E720, 0);
                D_01F2EA28 = charaDataRead(&D_3D1370, 0x200);
                D_01F2EA10 = charaDataRead(&D_3D1388, 0x200);
            }
            D_01F2EA08 = charaDataRead(&D_3D36C0, 0x200);
            D_01F2EA00 = charaDataRead(&D_3D36C8, 0x200);
            D_01F2EA20 = charaDataRead(&D_3D36B8, 0x200);
            fsSync(0, -1);
        } else {
            f = D_11377C4;
            if (((f >> 6) & 1) && !((f >> 7) & 1)) {
                CharaDataLoadDemo(&D_01F2E6B0, 0);
                D_01F2EA28 = charaDataRead(&D_3D14C8, 0x200);
                fsSync(0, -1);
            }
        }
    }
}
