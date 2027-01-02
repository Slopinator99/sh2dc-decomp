/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 charaDataRead();
void SubtitlesExec(s32, s32, s32, f32);
extern s32 D_01F271F0;
extern s32 D_3D4080;
extern s32 D_3D4098;

void func_01F26230(void) {
    s32 v;
    u32 f;

    v = RoomNameJms();
    if (v == 0xCD && !((*(volatile u32 *)0x01137808 >> 7) & 1)) {
        CharaDataLoadDemo(&D_01F271F0, 0);
        if (!((*(volatile u32 *)0x01137800 >> 31) & 1)) {
            *(s32 *)0x01F27298 = charaDataRead(&D_3D4080, 0x200);
        }
        *(s32 *)0x01F27290 = charaDataRead(&D_3D4098, 0x200);
    } else if (v == 0xC7) {
        SubtitlesExec(0, 0, 0, 0.0f);
    }
    f = *(volatile u32 *)0x01137808;
    if ((f >> 7) & 1) {
        *(volatile u32 *)0x01137808 = f & ~0x40;
    }
}
