/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI)));
extern u16 D_011DD080; f32 shSinF(f32);
static inline void ZQ(f32 *p) {
    asm {
        sq $0, 0(p)
    }
}
void SetFlameVertex(u8 kind, f32 width, f32 height, f32 *trans, f32 *start, f32 cycle, f32 ratio, EFCTVertexData *vd) {
    f32 adj[4][4] __attribute__((aligned(16)));
    f32 r;

    ZQ(adj[0]);
    ZQ(adj[1]);
    ZQ(adj[2]);
    ZQ(adj[3]);
    if (kind == 0 || kind == 1) {
        if (D_011DD080 == 5) {
            adj[2][0] = 0.15f * width;
            adj[3][0] = 0.15f * -width;
        } else if (D_011DD080 == 1 || D_011DD080 == 2 || D_011DD080 == 4) {
            if (kind == 0) {
                width *= 0.8f;
            }
            r = shSinF(3.1415927f * cycle);
            adj[0][0] = 0.4f * -width * r;
            adj[0][1] = 0.5f * -height * r;
            r = shSinF(3.1415927f * (0.5f + cycle));
            adj[2][0] = 0.25f * -width * r;
            adj[3][0] = 0.35f * -width * r;
        } else if (D_011DD080 == 3) {
            height *= 0.5f;
            width *= 0.5f;
        } else {
            width *= 0.55f;
            adj[0][0] = 0.4f * -width;
            adj[1][0] = 0.4f * width;
        }
    } else {
        adj[0][0] = trans[0] * cycle - trans[0];
        adj[1][0] = trans[0] * cycle - trans[0];
        adj[2][0] = -trans[0];
        adj[3][0] = -trans[0];
    }
    vd[0].LocalPos[0] = adj[0][0] + (start[0] + (trans[0] + -width * (1.0f - ratio)));
    vd[0].LocalPos[1] = adj[0][1] + (start[1] + (-height + trans[1]));
    vd[0].LocalPos[2] = adj[0][2] + (trans[2] + start[2]);
    vd[0].LocalPos[3] = 1.0f;
    vd[1].LocalPos[0] = adj[1][0] + (start[0] + (trans[0] + width * ratio));
    vd[1].LocalPos[1] = adj[1][1] + (start[1] + (-height + trans[1]));
    vd[1].LocalPos[2] = adj[1][2] + (trans[2] + start[2]);
    vd[1].LocalPos[3] = 1.0f;
    vd[2].LocalPos[0] = adj[2][0] + (start[0] + (trans[0] + -width * (1.0f - ratio)));
    vd[2].LocalPos[1] = adj[2][1] + (start[1] + (0.15 * height + trans[1]));
    vd[2].LocalPos[2] = adj[2][2] + (trans[2] + start[2]);
    vd[2].LocalPos[3] = 1.0f;
    vd[3].LocalPos[0] = adj[3][0] + (start[0] + (trans[0] + width * ratio));
    vd[3].LocalPos[1] = adj[3][1] + (start[1] + (0.15 * height + trans[1]));
    vd[3].LocalPos[2] = adj[3][2] + (trans[2] + start[2]);
    vd[3].LocalPos[3] = 1.0f;
}
