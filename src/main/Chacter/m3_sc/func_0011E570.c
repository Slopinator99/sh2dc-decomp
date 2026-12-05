/* CFLAGS: -O2,p */
/* shCharacterGetFreeList, shCharacterSortList, shCharacterInitialize and shCharacterCreate (src/Chacter/m3_sc.c,
   beta debug symbols). One file because shCharacterGetFreeList and shCharacterSortList are static:
   shCharacterCreate keeps its first and fifth arguments in t1/t0 across the first call, and shCharacterInitialize
   its second argument in t0 across the second, which mwcc only does for a static callee defined earlier in the same
   file. The functions in between stay in their own files or in asm; tools/link.py merges them in. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;

typedef struct Node {
    char pad[0x1DC];
    struct Node *next;
} Node;

extern Node *D_00406590;
extern s8 D_0040659C; /* number of characters created */

void func_0011F380();

static Node *shCharacterGetFreeList(void) {
    Node *n = D_00406590;

    if (n != 0) {
        D_00406590 = n->next;
    }
    return n;
}

typedef struct {
    float x, y, z, w;
} Vec;

typedef struct {
    Vec v;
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
    Vec v20;
    Vec v30;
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
    Vec vE0;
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
extern Blk64 D_002D0990;

void func_00175B70(void *p, int n);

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
    c->b60 = D_002D0990;
    c->fA4 = c->fA8 = c->fAC = c->fB0 = c->fB4 = c->fB8 = 0;
    func_00175B70(c->buf110, 0x80);
    c->f1D0 = c->f1E0 = 0;
}

Node *func_0011F840(u32 id, s32 model, s32 anime, s32 clani, s32 chr_id) {
    Node *sc;

    sc = shCharacterGetFreeList();
    *(s16 *)((s8 *)sc + 0x10) = chr_id;
    shCharacterInitialize((shCharacter *)sc, id, model);
    *(s32 *)((s8 *)sc + 0x328) = model;
    *(s32 *)((s8 *)sc + 0x32C) = anime;
    *(s32 *)((s8 *)sc + 0x330) = clani;
    func_0011F380(sc);
    D_0040659C++;
    return sc;
}
