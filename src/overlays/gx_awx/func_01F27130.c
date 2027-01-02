/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "overlay_shared/overlay_types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
s32 shCharacterGetSubCharacter();
void shCharacter_Manage_Delete();
extern u8 D_01F27D90;

void func_01F27130(void) {
    EvDispList3 r;

    r.a = 0;
    switch (RoomNameJms()) {
    case 0x22:
        EvDispControlModelEntry(&r, 0x4E, ((*(volatile u32 *)0x011377C0 >> 14) & 1) ? 0 : 1);
        break;
    case 0x24:
#ifndef VERSION_2001
        EvDispControlModelEntry(&r, 0x57, -1);
#endif
        if (!((*(volatile u32 *)0x011377B8 >> 21) & 1) || ((*(volatile u32 *)0x011377BC >> 13) & 1)) {
            EvDispControlModelEntry(&r, 0x57, 0);
        }
        if (shCharacterGetSubCharacter(0x71C, 0) == 0 && shCharacterGetSubCharacter(0x71C, 1) != 0) {
            shCharacter_Manage_Delete(0, 0x71C, 1);
        }
#ifndef VERSION_2001
        if (D_01F27D90) {
            EvDispControlModelEntry(&r, 0x57, 1);
        }
#endif
        break;
    }
    EvDispControlModelExec(&r);
#ifndef VERSION_2001
    D_01F27D90 = 1;
#endif
}
