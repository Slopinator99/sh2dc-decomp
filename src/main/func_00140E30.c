/* GetGunFireObjectSize (src/Effect/ef_stage.c, beta debug symbols, fill) */
void GetGunFireObjectSize(int a0, float *a1, float *a2, float *a3) {
    switch (a0) {
    case 2:
        *a1 = 288.0f;
        *a2 = 288.0f;
        *a3 = 96.0f;
        break;
    case 3:
        *a1 = 72.0f;
        *a2 = 72.0f;
        *a3 = 180.0f;
        break;
    case 1:
    default:
        *a1 = 96.0f;
        *a2 = 96.0f;
        *a3 = 144.0f;
        break;
    }
}
