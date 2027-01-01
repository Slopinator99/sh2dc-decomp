/* CFLAGS: -O2,p */
/* mizTestLakeWaveInit (src/Chacter/lake_wave.c, beta debug symbols, align) */
typedef struct {
    float a;            /* 0x00 */
    float b;            /* 0x04 */
    float c;            /* 0x08 */
    float pos;          /* 0x0C */
    signed char next;   /* 0x10 */
    signed char prev;   /* 0x11 */
    char pad12[2];
} LakeWave;
extern int D_0120D740;
extern LakeWave D_0120D750[20];
extern int D_0120D8E0;

void mizTestLakeWaveInit(void) {
    int i;

    for (i = 0; i < 20; i++) {
        D_0120D750[i].pos = 4.0f * (float)i;
        D_0120D750[i].a = 3.0f * D_0120D750[i].pos;
        D_0120D750[i].b = 3.0f + 0.03f * D_0120D750[i].pos;
        D_0120D750[i].c = 0.5f - 0.015f * D_0120D750[i].pos;
        D_0120D750[i].next = i + 1;
        D_0120D750[i].prev = i - 1;
    }
    D_0120D750[0].prev = 19;
    D_0120D750[19].next = 0;
    D_0120D740 = 0;
    D_0120D8E0 = 0;
}
