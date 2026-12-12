/* CFLAGS: -O2,p */
/* CountFlameCycleTimer (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    float timer;  /* 0x00 */
    float period; /* 0x04 */
    char pad8[0x78];
} Cycle;
typedef struct {
    int pad0;
    unsigned int num; /* 0x04 */
    char pad8[0x18];
    Cycle cyc[1];     /* 0x20 */
} FlameSet;
float EFCTGetPassingTimePerFrame(void);

void CountFlameCycleTimer(FlameSet *s) {
    unsigned int i;

    if (s != 0) {
        for (i = 0; i < s->num; i++) {
            s->cyc[i].timer += EFCTGetPassingTimePerFrame();
            if (s->cyc[i].timer / s->cyc[i].period > 0.5f) {
                s->cyc[i].timer = 0.0f;
            }
        }
    }
}
