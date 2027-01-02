/* CFLAGS: -O2,p */
/* itemUseMedicineAuto: a name of ours, the original name is not known */
#pragma global_optimizer off
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780;
s32 ItemMedicineUse();
void itemUseMedicineAuto(void) {
    f32 b;
    s32 low;
    f32 a;
    a = D_003FF780->battle.hp;
    b = D_003FF780->battle.hp_max;
    low = a <= b / 4.0f;
    if (low) {
        if (ItemMedicineUse(2) != 0) {
            ItemMedicineUse(1);
        } else {
            ItemMedicineUse(1);
            ItemMedicineUse(1);
            ItemMedicineUse(1);
        }
    } else if (a <= b / 2.0f) {
        if (ItemMedicineUse(2) == 0) {
            ItemMedicineUse(1);
            ItemMedicineUse(1);
        }
    }
}
