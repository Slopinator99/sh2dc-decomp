/* CFLAGS: -O2,p */
/* ClipFlameEffectObject (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x20];
    char vtx[0x30]; /* 0x20 */
    short clip;     /* 0x50 */
    char pad52[0xE];
} FlamePart;
typedef struct {
    FlamePart part[4];
} FlameEff;
int EFCTClipVertex(void *v);

void ClipFlameEffectObject(FlameEff *e) {
    int i;
    int clip = 0;

    for (i = 0; i < 4; i++) {
        if (EFCTClipVertex(e->part[i].vtx) == 0) {
            clip = 1;
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        e->part[i].clip = clip;
    }
}
