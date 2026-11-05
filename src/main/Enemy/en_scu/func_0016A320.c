/* enSCUGetCrawlProbability (src/Enemy/en_scu.c, beta debug symbols, exact) */
typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D4530;

int enGetMode();

float enSCUGetCrawlProbability(void) {
    F5 t = D_002D4530;

    return t.f[enGetMode()];
}
