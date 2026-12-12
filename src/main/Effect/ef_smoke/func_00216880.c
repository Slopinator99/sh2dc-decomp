/* CFLAGS: -O2,p */
/* CountSmokeDiffusionTimer (src/Effect/ef_smoke.c, beta debug symbols, exact) */
typedef struct {
    float timer;   /* 0x00 */
    float limit;   /* 0x04 */
    char pad8[0x18];
    int active;    /* 0x20 */
    char pad24[0x2C];
} SmokeDiff;
typedef struct {
    char pad0[0x30];
    SmokeDiff diff[16]; /* 0x30 */
} SmokeObj;
float EFCTGetPassingTimePerFrame(void);

void CountSmokeDiffusionTimer(SmokeObj *s) {
    int i;

    if (s != 0) {
        for (i = 0; i < 16; i++) {
            if (s->diff[i].active == 1) {
                s->diff[i].timer += EFCTGetPassingTimePerFrame();
                if (s->diff[i].timer > s->diff[i].limit) {
                    s->diff[i].timer = 0.0f;
                    s->diff[i].active = 0;
                }
            }
        }
    }
}
