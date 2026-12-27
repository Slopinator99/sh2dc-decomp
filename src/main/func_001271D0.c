/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct Node { struct Node *next; struct Node *parent; s8 pad[0xB8]; s32 unkC0; } Node;
extern struct { u8 pad[0x17700]; Node *list; s32 n; } D_00406880;
extern s32 D_003C1F00;
void func_001EA410(void *, s32, s32);
Node *func_001271D0(s32 n, u8 *types) {
    Node *head, *cur, *prev, *p;
    s32 i, t;
    if (D_00406880.n < n || n == 0) {
        return 0;
    }
    D_00406880.n -= n;
    cur = D_00406880.list;
    head = cur;
    prev = 0;
    for (i = 0; i < n; i++, prev = cur, cur = cur->next, types++) {

#ifndef VERSION_2001
        cur->unkC0 = 0;
#endif
        t = *types;
        if (t == 0xFF) {
            cur->parent = 0;
        } else {
            p = head;
            while (t > 0 && p != 0) {
                p = p->next;
                t--;
            }
            cur->parent = p;
        }
    }
    func_001EA410(&D_003C1F00, n, D_00406880.n);
    D_00406880.list = prev->next;
    prev->next = 0;
    return head;
}
