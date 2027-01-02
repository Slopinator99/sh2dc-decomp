/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Item/item_screen_types.h"

typedef int u128 __attribute__((mode(TI)));
extern ItemScreenWork D_01180A70; typedef struct { u8 radio_volume, equip; s8 pad2[6]; s16 event_use; } ItemEquip; extern ItemEquip D_01137C88; typedef struct { u8 del; s8 pad1[19]; } ItemNameDel; extern ItemNameDel D_011803B2[];
s32 shPadGetTrigger(s32, u64); void ItemPutForShelf(void); s32 kind_no(u8); void SeCall(s32, f32, s32); void ItemWeaponReload(u8, s32);
void weapon_command_main(s32 step) {
    switch (step) {
    case 3:
        if (shPadGetTrigger(0, 0x0010000000000000) && D_01180A70.prs_btn == 0) {
            if (D_01180A70.shelf != 0 && D_01180A70.command_cur == 0) {
            if (D_01180A70.use_item == 0) {
                D_01180A70.use_item = 8;
            }
            D_01137C88.event_use = D_01137C88.equip;
#ifndef VERSION_2001
            D_01180A70.shelf_item = D_01137C88.equip;
#endif
            ItemPutForShelf();
            D_011803B2[kind_no(D_01137C88.equip)].del = 1;
            D_01137C88.equip = 0;
            D_01180A70.step = 1;
            SeCall(0x2712, 1.0f, -30);
            } else {
                D_01137C88.equip = 0;
                D_01180A70.step = 9;
                SeCall(0x2712, 1.0f, -30);
            }
        }
        D_01180A70.gosa = -0x85 - D_01180A70.shelf * 10;
        D_01180A70.cur_max = D_01180A70.shelf;
        break;
    case 4:
        D_01180A70.gosa = -0x8F - D_01180A70.shelf * 15;
        D_01180A70.cur_max = D_01180A70.shelf + 1;
        if (shPadGetTrigger(0, 0x0010000000000000) && D_01180A70.prs_btn == 0) {
            if (D_01180A70.shelf != 0 && D_01180A70.command_cur == 0) {
            if (D_01180A70.use_item == 0) {
                D_01180A70.use_item = 8;
            }
            D_01137C88.event_use = D_01137C88.equip;
#ifndef VERSION_2001
            D_01180A70.shelf_item = D_01137C88.equip;
#endif
            ItemPutForShelf();
            D_011803B2[kind_no(D_01137C88.equip)].del = 1;
            D_01137C88.equip = 0;
            D_01180A70.step = V2001(9, 1);
            SeCall(0x2712, 1.0f, -30);
            } else if (D_01180A70.command_cur == (u8)D_01180A70.shelf) {
                D_01137C88.equip = 0;
                D_01180A70.step = 9;
                SeCall(0x2712, 1.0f, -30);
            } else {
                ItemWeaponReload(D_01137C88.equip, 1);
                D_01180A70.step = 1;
                SeCall(0x2712, 1.0f, -30);
            }
        }
        break;
    }
    if (shPadGetTrigger(0, 0x8800800) || D_01180A70.analog[0] == 1) {
        if (D_01180A70.command_cur < D_01180A70.cur_max) {
            D_01180A70.command_cur++;
            SeCall(0x2710, 1.0f, -30);
        }
    }
    if (shPadGetTrigger(0, 0x4400400) || D_01180A70.analog[3] == 1) {
        if (D_01180A70.command_cur > 0) {
            D_01180A70.command_cur--;
            SeCall(0x2710, 1.0f, -30);
        }
    }
}
