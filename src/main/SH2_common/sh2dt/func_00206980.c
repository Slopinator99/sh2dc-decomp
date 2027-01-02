/* shResetDF (src/SH2_common/sh2dt.c, beta debug symbols, fill) */
extern int D_011C18F0;
extern float D_011C18E0;
int timeSetFrameCount();
int timeSetFrameCountF(float);

void shResetDF(void) {
    timeSetFrameCount(D_011C18F0);
    timeSetFrameCountF(D_011C18E0);
}
