/* BoatCheckOarStatus (src/Chacter/m3_boat.c, beta debug symbols, align) */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

typedef struct Node {
    struct Node *next;
    s8 pad4[0x3C];
    f32 pos[4];
} Node;
typedef struct {
    s8 pad0[0xA0];
    Node *list;
} Obj;
void func_002BDB88(f32 *, f32 *, f32 *);
extern f32 D_0120D4E0[4];
extern f32 D_0120D4F0[4];
extern f32 D_0120D6D0[];
extern s32 D_0120D588;
extern s32 D_0120D58C;
extern s32 D_0120D590;
extern s32 D_0120D594;

#pragma peephole off
void func_00260040(Obj *o) {
    V2001(Node *n;, s32 i;)
    V2001(s32 i;, Node *n;)
    f32 *t;
    register f32 *s;
    register f32 *d;

    n = o->list;
    for (i = 0; i < 3; i++) {
        n = n->next;
    }
    d = D_0120D4F0;
    s = V2001(n->pos, (f32 *)n);
    asm {
        lq t7, V2001(0, 64)(s)
        sq t7, 0(d)
    }
    n = n->next;
    d = D_0120D4E0;
    s = V2001(n->pos, (f32 *)n);
    asm {
        lq t7, V2001(0, 64)(s)
        sq t7, 0(d)
    }
    t = D_0120D6D0;
    func_002BDB88(D_0120D4F0, t, D_0120D4F0);
    t = D_0120D6D0;
    func_002BDB88(D_0120D4E0, t, D_0120D4E0);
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
