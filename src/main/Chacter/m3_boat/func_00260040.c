/* BoatCheckOarStatus (src/Chacter/m3_boat.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

typedef struct Node {
    struct Node *next;
    s8 pad4[0x3C];
    f32 pos[4];
} Node;
void sceVu0ApplyMatrix(f32 *, f32 *, f32 *);
extern f32 D_0120D4E0[4];
extern f32 D_0120D4F0[4];
extern f32 D_0120D6D0[];
extern s32 D_0120D588;
extern s32 D_0120D58C;
extern s32 D_0120D590;
extern s32 D_0120D594;

#ifdef VERSION_2001
static inline void get_pos(register f32 *d, register Node *s) {
    asm {
        lq t7, 0x40(s)
        sq t7, 0(d)
    }
}
#else
#pragma peephole off
#endif
void BoatCheckOarStatus(SubCharacter *o) {
    Node *n;
    s32 i;
    f32 *t;
#ifndef VERSION_2001
    register f32 *s;
    register f32 *d;
#endif

#ifdef VERSION_2001
    n = (Node *)o->sk_top;
    for (i = 0; i < 3; i++) {
        n = n->next;
    }
    get_pos(D_0120D4F0, n);
    n = n->next;
    get_pos(D_0120D4E0, n);
#else
    n = (Node *)o->sk_top;
    for (i = 0; i < 3; i++) {
        n = n->next;
    }
    d = D_0120D4F0;
    s = n->pos;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    n = n->next;
    d = D_0120D4E0;
    s = n->pos;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
#endif
    t = D_0120D6D0;
    sceVu0ApplyMatrix(D_0120D4F0, t, D_0120D4F0);
    t = D_0120D6D0;
    sceVu0ApplyMatrix(D_0120D4E0, t, D_0120D4E0);
    D_0120D594 = D_0120D590;
    D_0120D58C = D_0120D588;
    if (D_0120D4F0[1] > 3500.0f) {
        D_0120D590 = 1;
    } else {
        D_0120D590 = 0;
    }
    if (D_0120D4E0[1] > 3500.0f) {
        D_0120D588 = 1;
    } else {
        D_0120D588 = 0;
    }
}
