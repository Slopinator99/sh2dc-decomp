/* CFLAGS: -O2,p */
#include "types.h"
#include "Chacter_Draw/model3_cluster_n.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V; 
typedef struct { s8 p[0x80]; s32 sadr; } D;
extern s8 *D_0046FE80; extern V *volatile D_00451868;
void LoadProgram(Model *); void TransferDefaultClusterNodes(Model *); void ApplyCluster(Model *, Cluster *, f32); D *func_002A69D8(s32); void ktVu0FTOI4VectorXYZ(V *, V *); void func_002A6E00(D *, V *, s32); s32 func_002A7278(D *, s32, s32); void func_002A9918(V *, V *);
void Model3UpdateClusters(Model *m, ModelWork *work) {
    s32 n;
    V *v;
    Cluster *cl;
    s32 ncl;
    s32 i;
    D *d;
    s32 k;
    s32 j;
    f32 w;
    n = m->n_cluster_nodes;
    if (n == 0) {
        return;
    }
    LoadProgram(m);
    D_00451868 = (V *)(D_0046FE80 + 0x6000);
    v = D_00451868;
    TransferDefaultClusterNodes(m);
    cl = (Cluster *)((s8 *)m + m->clusters_offset);
    ncl = m->n_clusters;
    for (i = 0; i < ncl; i++) {
        w = (*(f32 * *)&work->x04[2])[i];
        if (w) {
            ApplyCluster(m, &cl[i], w);
        }
    }
    d = func_002A69D8(8);
    k = n < 0x300 ? n : 0x300;
    for (j = 0; j < k; j++) {
        ktVu0FTOI4VectorXYZ((V *)0x70000000 + j, (V *)0x70000000 + j);
    }
    d->sadr = 0;
    func_002A6E00(d, v, k);
    for (; j < n; j++) {
        ktVu0FTOI4VectorXYZ(&v[j], &v[j]);
    }
    while (func_002A7278(d, 0, 0)) {
    }
    func_002A9918(v, &v[n]);
}
