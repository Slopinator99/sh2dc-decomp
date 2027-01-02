/* CFLAGS: -O2,p */
/* shCharacterGetFreeList, shCharacterSortList, shCharacterInitialize and shCharacterCreate (src/Chacter/m3_sc.c,
   beta debug symbols). One file because shCharacterGetFreeList and shCharacterSortList are static:
   shCharacterCreate keeps its first and fifth arguments in t1/t0 across the first call, and shCharacterInitialize
   its second argument in t0 across the second, which mwcc only does for a static callee defined earlier in the same
   file. The functions in between stay in their own files or in asm; tools/link.py merges them in. */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"
#include "vector_types.h"


extern SubCharacter *D_00406590;
extern s8 D_0040659C; /* number of characters created */

void shCharacterSetHandler();

static SubCharacter *shCharacterGetFreeList(void) {
    SubCharacter *n = D_00406590;

    if (n != 0) {
        D_00406590 = n->next;
    }
    return n;
}


typedef struct {
    Vec4Xyzw v;
} __attribute__((aligned(16))) QVec;

typedef struct {
    int w[16];
} Blk64;

typedef struct shCharacter {
    char pad0[4];
    int f4;
    int f8;
    int fC;
    short prio;
    short id;
    int f14;
    int f18;
    char pad1C[4];
    Vec4Xyzw v20;
    Vec4Xyzw v30;
    char pad40[0x20];
    Blk64 b60;
    int fA0;
    int fA4;
    int fA8;
    int fAC;
    int fB0;
    int fB4;
    int fB8;
    char padBC[0x24];
    Vec4Xyzw vE0;
    char padF0[0x20];
    char buf110[0x80];
    char pad190[0x40];
    int f1D0;
    char pad1D4[4];
    struct shCharacter *prev;
    struct shCharacter *next;
    int f1E0;
} shCharacter;

extern shCharacter *D_00406594;
extern int D_00406598;
extern QVec D_003FFD60;
extern QVec D_003FFD70;
extern QVec D_003FFD80;
extern Blk64 kt_unit_matrix;

void shQzero(void *p, int n);

static void shCharacterSortList(shCharacter *c) {
    shCharacter *p = D_00406594;
    shCharacter *prev;

    if (p == 0) {
        D_00406594 = c;
        c->next = 0;
        c->prev = 0;
        return;
    }
    if (D_00406598 != 0) {
        prev = p;
        p = p->next;
    } else {
        prev = 0;
    }
    while (p != 0) {
        if (!(c->prio > p->prio)) {
            if (prev != 0) {
                prev->next = c;
            } else {
                D_00406594 = c;
            }
            p->prev = c;
            c->prev = prev;
            c->next = p;
            return;
        }
        prev = p;
        p = p->next;
    }
    prev->next = c;
    c->prev = prev;
    c->next = 0;
}

void shCharacterInitialize(shCharacter *c, u32 id, s32 model) {
    QVec t0;
    QVec t1;
    QVec t2;

    shCharacterSortList(c);
    c->f4 = 0x11;
    c->f8 = 0;
    c->fC = 0;
    c->id = id;
    c->f14 = 0;
    c->f18 = 0;
    t0 = D_003FFD60;
    c->v20 = t0.v;
    t1 = D_003FFD70;
    c->vE0 = t1.v;
    t2 = D_003FFD80;
    c->v30 = t2.v;
    c->b60 = kt_unit_matrix;
    c->fA4 = c->fA8 = c->fAC = c->fB0 = c->fB4 = c->fB8 = 0;
    shQzero(c->buf110, 0x80);
    c->f1D0 = c->f1E0 = 0;
}

SubCharacter *shCharacterCreate(u32 id, s32 model, s32 anime, s32 clani, s32 chr_id) {
    SubCharacter *sc;

    sc = shCharacterGetFreeList();
    sc->kind = chr_id;
    shCharacterInitialize((shCharacter *)sc, id, model);
    ((SubCharacterDisp *)sc)->model_adr = model;
    ((SubCharacterDisp *)sc)->anime_adr = anime;
    ((SubCharacterDisp *)sc)->clani_adr = clani;
    shCharacterSetHandler(sc);
    D_0040659C++;
    return sc;
}
