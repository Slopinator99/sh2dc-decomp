/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

int sh2gfw_Check_ClipOKChar(void *sp) {
    s16 id = ((SubCharacter *)sp)->kind;
    int r;

    switch (id) {
    case 0x10B: case 0x312: case 0x310: case 0x311: case 0x30F: case 0x313: case 0x30C: case 0x301: case 0x30B: case 0x517: V2001(case 0x571:, )
        r = 0;
        break;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    default:
        r = 1;
#endif
        break;
    }
    return r;
}
