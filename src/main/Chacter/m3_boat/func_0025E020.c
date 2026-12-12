/* CFLAGS: -O2,p */
/* BoatCheckKeyInputStickPow (src/Chacter/m3_boat.c, beta debug symbols, exact) */
float shSinF(float a);
float shCosF(float a);

float BoatCheckKeyInputStickPow(float x, float y, float ang) {
    float r;
    float sx;
    float sy;

    sx = x * shSinF(ang);
    sy = -y * shCosF(ang);
    r = sx * sx + sy * sy;
    asm {
        sqrt.s r, r
    }
    return (r < 0.0f) ? 0.0f : (r > 1.0f) ? 1.0f : r;
}
