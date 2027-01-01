/* CFLAGS: -O2,p */
/* SetSparksVertex (src/Effect/ef_sparks.c, beta debug symbols) */

#include "sh2_types.h"
void SetSparksVertex(float *pos, float w, float h, float *ofs, EFCTVertexData *v) {
    v[0].LocalPos[0] = ofs[0] + (pos[0] + 0.5f * -w);
    v[0].LocalPos[1] = ofs[1] + (pos[1] + 0.5f * -h);
    v[0].LocalPos[2] = pos[2] + ofs[2];
    v[0].LocalPos[3] = 1.0f;
    v[1].LocalPos[0] = ofs[0] + (pos[0] + 0.5f * w);
    v[1].LocalPos[1] = ofs[1] + (pos[1] + 0.5f * -h);
    v[1].LocalPos[2] = pos[2] + ofs[2];
    v[1].LocalPos[3] = 1.0f;
    v[2].LocalPos[0] = ofs[0] + (pos[0] + 0.5f * -w);
    v[2].LocalPos[1] = ofs[1] + (pos[1] + 0.5f * h);
    v[2].LocalPos[2] = pos[2] + ofs[2];
    v[2].LocalPos[3] = 1.0f;
    v[3].LocalPos[0] = ofs[0] + (pos[0] + 0.5f * w);
    v[3].LocalPos[1] = ofs[1] + (pos[1] + 0.5f * h);
    v[3].LocalPos[2] = pos[2] + ofs[2];
    v[3].LocalPos[3] = 1.0f;
}
