/* CFLAGS: -O2,p */
/* MoveSparks (src/Effect/ef_sparks.c, beta debug symbols) */
#include "sh2_types.h"
typedef struct {
    char pad00[0x54];
    char *vtx;          /* 0x54 */
    char pad58[8];
    EFCTSparksPlane sp[2];        /* 0x60 */
} SparksWork;
void SetSparksSize(float *sx, float *sy);   /* SetSparksSize */
void SetSparksKind(int *kind);              /* SetSparksKind */
void SetSparksStartPos(int kind, float *v);
void SetSparksSpeed(int kind, float *c);     /* SetSparksRGBA */
void SetSparksRGBA(float *p);
void RenewSparksPos(EFCTSparksPlane *s);
void SetSparksVertex(float *pos, float w, float h, float *ofs, void *v);

void MoveSparks(SparksWork *w) {
    int i;
    float sx;
    float sy;

    for (i = 0; i < 2; i++) {
        if (0.0f == w->sp[i].timer) {
            SetSparksSize(&w->sp[i].width, &w->sp[i].height);
            SetSparksKind(&w->sp[i].kind);
            SetSparksStartPos(w->sp[i].kind, w->sp[i].trans);
            SetSparksSpeed(w->sp[i].kind, w->sp[i].speed);
            SetSparksRGBA((float *)&w->sp[i].rgba);
        }
        sx = w->sp[i].width;
        sy = w->sp[i].height;
        RenewSparksPos(&w->sp[i]);
        SetSparksVertex(w->sp[i].pos, sx, sy, w->sp[i].trans, w->vtx + i * 0x180);
    }
}
