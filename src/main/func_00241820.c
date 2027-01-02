/* CFLAGS: -O2,p */
/* drawEnvScaleFogDistance: a name of ours, the original name is not known */
/* Speed scale for the difficulty level (placed by address after shCharacterSetSaveData) */
extern unsigned char D_01236256;
int BgIsOut(int a);   /* BgIsOut */

float drawEnvScaleFogDistance(float f) {
    if (BgIsOut(0) != 0) {
        switch (D_01236256) {
        case 0:
            return f;
        case 1:
            return 1800.0f * f / 1500.0f;
        case 2:
            return 2000.0f * f / 1500.0f;
        case 3:
            return 2800.0f * f / 1500.0f;
        case 4:
            return 3200.0f * f / 1500.0f;
        case 5:
            return 3500.0f * f / 1500.0f;
        case 6:
            return 3800.0f * f / 1500.0f;
        case 7:
            return 4000.0f * f / 1500.0f;
        }
    } else {
        switch (D_01236256) {
        case 0:
            return 0.5f * f;
        case 1:
            return 0.6f * f;
        case 2:
            return 0.7f * f;
        case 3:
            return f;
        case 4:
            return 1.2f * f;
        case 5:
            return 1.4f * f;
        case 6:
            return 1.7f * f;
        case 7:
            return 2.0f * f;
        }
    }

}
