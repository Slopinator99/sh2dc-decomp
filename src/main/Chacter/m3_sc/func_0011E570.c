/* CFLAGS: -O2,p */
/* shCharacterGetFreeList and shCharacterCreate (src/Chacter/m3_sc.c, beta debug symbols). One file because
   shCharacterGetFreeList is static: shCharacterCreate keeps its first and fifth arguments in t1/t0 across the call,
   which mwcc only does for a static callee defined earlier in the same file. The functions in between stay in
   their own files or in asm; tools/link.py merges them in. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;

typedef struct Node {
    char pad[0x1DC];
    struct Node *next;
} Node;

extern Node *D_00406590;
extern s8 D_0040659C; /* number of characters created */

void func_0011E710();
void func_0011F380();

static Node *shCharacterGetFreeList(void) {
    Node *n = D_00406590;

    if (n != 0) {
        D_00406590 = n->next;
    }
    return n;
}

Node *func_0011F840(u32 id, s32 model, s32 anime, s32 clani, s32 chr_id) {
    Node *sc;

    sc = shCharacterGetFreeList();
    *(s16 *)((s8 *)sc + 0x10) = chr_id;
    func_0011E710(sc, id, model);
    *(s32 *)((s8 *)sc + 0x328) = model;
    *(s32 *)((s8 *)sc + 0x32C) = anime;
    *(s32 *)((s8 *)sc + 0x330) = clani;
    func_0011F380(sc);
    D_0040659C++;
    return sc;
}
