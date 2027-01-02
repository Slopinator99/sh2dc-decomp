/* CFLAGS: -O1,p */
/* clusterFreeList: a name of ours, the original name is not known */
#include "types.h"

#define NULL ((void *)0)
extern s8 D_00406880[];
extern s32 *D_0041DF80;
extern s32 D_0041DF84;
void clusterFreeList(s32 *node) {
    s32 save;
    s32 o;

    if (node == NULL) {
        return;
    }
    o = 0x17700;
    save = *(s32 *)(D_00406880 + o);
    D_0041DF80 = node;
    while (*node != 0) {
        D_0041DF84++;
        node = (s32 *)*node;
    }
    D_0041DF84++;
    *node = save;
}
