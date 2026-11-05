/* SetSparksKind (src/Effect/ef_sparks.c, beta debug symbols, exact) */
float shRandF();

void SetSparksKind(int *a0) {
    if (shRandF() > 0.5f) {
        *a0 = 0;
    } else {
        *a0 = 1;
    }
}
