/* CFLAGS: -O2,p */
/* SetSparksVertex (src/Effect/ef_sparks.c, beta debug symbols) */
typedef struct {
    float x, y, z, w;
    char pad10[0x50];
} SparkVtx;

void SetSparksVertex(float *pos, float w, float h, float *ofs, SparkVtx *v) {
    v[0].x = ofs[0] + (pos[0] + 0.5f * -w);
    v[0].y = ofs[1] + (pos[1] + 0.5f * -h);
    v[0].z = pos[2] + ofs[2];
    v[0].w = 1.0f;
    v[1].x = ofs[0] + (pos[0] + 0.5f * w);
    v[1].y = ofs[1] + (pos[1] + 0.5f * -h);
    v[1].z = pos[2] + ofs[2];
    v[1].w = 1.0f;
    v[2].x = ofs[0] + (pos[0] + 0.5f * -w);
    v[2].y = ofs[1] + (pos[1] + 0.5f * h);
    v[2].z = pos[2] + ofs[2];
    v[2].w = 1.0f;
    v[3].x = ofs[0] + (pos[0] + 0.5f * w);
    v[3].y = ofs[1] + (pos[1] + 0.5f * h);
    v[3].z = pos[2] + ofs[2];
    v[3].w = 1.0f;
}
