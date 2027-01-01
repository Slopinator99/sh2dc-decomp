/* CFLAGS: -O2,p */
/* TransferDefaultClusterNodes (src/Chacter_Draw/model3_cluster_n.c, beta debug symbols, exact) */
#include "types.h"
#include "Chacter_Draw/model3_cluster_n.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))

extern s8 *D_00451868;
void *ktVif0PkBufNext(void);
void MakeTransferDefaultClusterNodesPacket(void *, DefaultClusterNode *, s32);
void ktVif0Send(void *, s32);
void ktVif0Wait2(void);
s8 *func_002A69D8(s32);
void func_002A6E00(void *, s32, s32);
s32 func_002A7278(void *, s32, s32);
void TransferDefaultClusterNodes(Model *m) {
    s32 n;
    s8 *buf;
    s8 *src;
    s32 i;
    s32 c;
    s32 q;
    s8 *d;

    n = m->n_cluster_nodes;
    buf = D_00451868;
    src = (s8 *)m + m->cluster_nodes_offset;
    i = 0;
    while (i < n) {
        c = n - i;
        c = c <= 0xFF ? c : 0x100;
        q = (i < 0x300 ? i : 0x300) << 4;
        d = ktVif0PkBufNext();
        MakeTransferDefaultClusterNodesPacket(d, (DefaultClusterNode *)(src + i * 6), c);
        ktVif0Send(d, 1);
        ktVif0Wait2();
        d = func_002A69D8(9);
        M2C_FIELD(d, s32 *, 0x80) = q;
        func_002A6E00(d, 0x11004000, c);
        while (func_002A7278(d, 0, 0) != 0) {
        }
        if (i >= 0x300) {
            d = func_002A69D8(8);
            M2C_FIELD(d, s32 *, 0x80) = q;
            func_002A6E00(d, (s32)(buf + i * 16), c);
            while (func_002A7278(d, 0, 0) != 0) {
            }
        }
        i += c;
    }
}
