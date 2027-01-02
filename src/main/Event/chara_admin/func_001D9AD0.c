/* CFLAGS: -O1,p */
/* CharaAdminPlayableDisplay (src/Event/chara_admin.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)
s8 *shCharacter_Manage_GetCharacterList();

/* What the code shows of this data; names of the fields are ours. */
void CharaAdminPlayableDisplay(s32 arg0) {
    SubCharacter *p;

    for (p = (SubCharacter *)shCharacter_Manage_GetCharacterList(); p != NULL; p = (SubCharacter *)(s8 *)p->next) {
        switch (p->kind) {
        case 0x100:
        case 0x120:
        case 0x101:
        case 0x121:
            if (arg0 & 1) {
                p->status |= 0x10;
            } else {
                p->status &= ~0x10;
            }
            break;
        case 0x105:
        case 0x125:
#ifndef VERSION_2001
        case 0x10E:
        case 0x12E:
#endif
            if (arg0 & 4) {
                p->status |= 0x10;
            } else {
                p->status &= ~0x10;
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
                p->status |= 0x10;
            } else {
                p->status &= ~0x10;
            }
            break;
        case 0x808:
        case 0x828:
            if (arg0 & 8) {
                p->status |= 0x10;
            } else {
                p->status &= ~0x10;
            }
            break;
        }
    }
}
