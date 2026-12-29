/* CFLAGS: -O2,p */
/* ItemScreenItemFunction (src/Chacter/item_screen_obj.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32;
s32 shCharacterItemScreenItemInit(void *);
void shCharacterItemScreenObjectSet(void *, void *);
typedef struct { s32 x0; s8 p4[0x1C]; } Item;
extern Item D_002D0210[];
typedef struct { s8 p0[0x10]; s16 x10; s8 p12[0x2]; s32 x14; s8 p18[0x48]; s8 x60[0x10]; } Arg0;
void ItemScreenItemFunction(Arg0 *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_a2;

    temp_a1 = arg0->x14;
    switch (temp_a1) {
    case 0:
        shCharacterItemScreenItemInit(arg0);
        for (var_a2 = 0; D_002D0210[var_a2].x0 != 0; var_a2++) {
            if (arg0->x10 == D_002D0210[var_a2].x0) {
                shCharacterItemScreenObjectSet(arg0, &D_002D0210[var_a2]);
                vuUnitMatrix(arg0->x60);
                break;
            }
        }
        arg0->x14 += 1;
        
    case 1:
        return;
    }
}
