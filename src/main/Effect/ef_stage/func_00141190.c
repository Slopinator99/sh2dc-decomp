/* GetGunSmokeObjectSize (src/Effect/ef_stage.c, beta debug symbols, fill) */
void GetGunSmokeObjectSize(int a0, float *a1, float *a2) {
    switch (a0) {
    case 2:
        *a1 = 180.0f;
        *a2 = 180.0f;
        break;
    case 3:
        *a1 = 160.0f;
        *a2 = 160.0f;
        break;
    case 1:
    default:
        *a1 = 130.0f;
        *a2 = 130.0f;
        break;
    }
}
