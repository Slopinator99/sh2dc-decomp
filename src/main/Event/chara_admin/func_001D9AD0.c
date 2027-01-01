/* CFLAGS: -O1,p */
/* CharaAdminPlayableDisplay (src/Event/chara_admin.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
s8 *shCharacter_Manage_GetCharacterList();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s32 x04;
    s8 p08[0x8];
    /* 0x10 */ s16 x10;
    s8 p12[0x1CA];
    /* 0x1DC */ s8 *x1DC;
} Unk1D9AD0;
void CharaAdminPlayableDisplay(s32 arg0) {
    Unk1D9AD0 *p;

    for (p = (Unk1D9AD0 *)shCharacter_Manage_GetCharacterList(); p != NULL; p = (Unk1D9AD0 *)p->x1DC) {
        switch (p->x10) {
        case 0x100:
        case 0x120:
        case 0x101:
        case 0x121:
            if (arg0 & 1) {
                p->x04 |= 0x10;
            } else {
                p->x04 &= ~0x10;
            }
            break;
        case 0x105:
        case 0x125:
#ifndef VERSION_2001
        case 0x10E:
        case 0x12E:
#endif
            if (arg0 & 4) {
                p->x04 |= 0x10;
            } else {
                p->x04 &= ~0x10;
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
                p->x04 |= 0x10;
            } else {
                p->x04 &= ~0x10;
            }
            break;
        case 0x808:
        case 0x828:
            if (arg0 & 8) {
                p->x04 |= 0x10;
            } else {
                p->x04 &= ~0x10;
            }
            break;
        }
    }
}
