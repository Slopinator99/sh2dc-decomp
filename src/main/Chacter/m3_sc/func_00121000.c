/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *shCharacterGetSubCharacter(s32, s64);
s32 func_002BDBB8(s32, void *, void *);

typedef struct LNode {
    struct LNode *next;
    u8 pad4[0xC];
    u8 m[0x40];
} LNode;

void shCharacterGetPartsMatrixForShadow(s32 arg0, s32 arg1, s16 arg2, u32 arg3) {
    u32 i;
    LNode *n;
    s8 *c;

    c = shCharacterGetSubCharacter(arg1, arg2);
    if (c != NULL) {
        n = M2C_FIELD(c, LNode **, 0xA0);
        for (i = 0; i < arg3; i++) {
            n = n->next;
        }
        func_002BDBB8(arg0, c + 0x60, n->m);
    }
}
