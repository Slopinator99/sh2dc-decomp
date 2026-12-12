/* CFLAGS: -O2,p */
/* RenewFlameRGBA (src/Effect/ef_flame.c, beta debug symbols, exact) */
float shSinF(float a);
void EFCTResetRGBA(int *rgba, void *obj);

void RenewFlameRGBA(float t, int alpha, void *obj) {
    int rgba[4];
    float s;

    s = shSinF(1.5707964f);
    rgba[0] = (unsigned short)(128.0f * s);
    rgba[2] = rgba[1] = (unsigned short)(108.0f * s);
    s = shSinF(3.1415927f * (2.0f * t));
    rgba[3] = (unsigned short)((float)alpha * s);
    EFCTResetRGBA(rgba, obj);
}
