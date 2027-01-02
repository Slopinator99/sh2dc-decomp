/* CFLAGS: -O2,p */
/* TransferDefaultClusterNodes (src/Chacter_Draw/model3_cluster_n.c, beta debug symbols, exact) */
#include "types.h"
#include "Chacter_Draw/model3_cluster_n.h"
#include "sh2_types.h"
#include "sce_types.h"


extern s8 *D_00451868;
void *ktVif0PkBufNext(void);
void MakeTransferDefaultClusterNodesPacket(void *, DefaultClusterNode *, s32);
void ktVif0Send(void *, s32);
void ktVif0Wait2(void);
s8 *sceDmaGetChan(s32);
void sceDmaSendN(void *, s32, s32);
s32 sceDmaSync(void *, s32, s32);
/* What the code shows of this data; names of the fields are ours. */
void TransferDefaultClusterNodes(Model *m) {
    s32 n;
    s8 *buf;
    s8 *src;
    s32 i;
    s32 c;
    s32 q;
    sceDmaChan *d;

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
        d = (sceDmaChan *)sceDmaGetChan(9);
        d->sadr = (void *)q;
        sceDmaSendN(d, 0x11004000, c);
        while (sceDmaSync(d, 0, 0) != 0) {
        }
        if (i >= 0x300) {
            d = (sceDmaChan *)sceDmaGetChan(8);
            d->sadr = (void *)q;
            sceDmaSendN(d, (s32)(buf + i * 16), c);
            while (sceDmaSync(d, 0, 0) != 0) {
            }
        }
        i += c;
    }
}
