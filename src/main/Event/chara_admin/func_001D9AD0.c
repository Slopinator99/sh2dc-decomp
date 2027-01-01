/* CFLAGS: -O1,p */
/* CharaAdminPlayableDisplay (src/Event/chara_admin.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *shCharacter_Manage_GetCharacterList();

void CharaAdminPlayableDisplay(s32 arg0) {
    s8 *p;

    for (p = shCharacter_Manage_GetCharacterList(); p != NULL; p = M2C_FIELD(p, s8 **, 0x1DC)) {
        switch (M2C_FIELD(p, s16 *, 0x10)) {
        case 0x100:
        case 0x120:
        case 0x101:
        case 0x121:
            if (arg0 & 1) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        case 0x105:
        case 0x125:
#ifndef VERSION_2001
        case 0x10E:
        case 0x12E:
#endif
            if (arg0 & 4) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        case 0x801:
        case 0x821:
        case 0x802:
        case 0x822:
        case 0x803:
        case 0x823:
        case 0x804:
        case 0x824:
        case 0x805:
        case 0x825:
        case 0x806:
        case 0x826:
        case 0x807:
        case 0x827:
#ifndef VERSION_2001
        case 0x809:
        case 0x829:
        case 0x80A:
        case 0x82A:
#endif
            if (arg0 & 2) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        case 0x808:
        case 0x828:
            if (arg0 & 8) {
                M2C_FIELD(p, s32 *, 4) |= 0x10;
            } else {
                M2C_FIELD(p, s32 *, 4) &= ~0x10;
            }
            break;
        }
    }
}
