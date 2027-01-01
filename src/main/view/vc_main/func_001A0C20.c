float shAtan2(float, float);
float shSinF(float);
float shCosF(float);
void vcSetWatchTgtXzPos(float *out, float *a, float *b, float s0, float s1, float ang) {
    float d = shAtan2(a[2] - b[2], a[0] - b[0]);
    float x = s0 * shSinF(d) + s1 * shSinF(ang);
    float z = s0 * shCosF(d) + s1 * shCosF(ang);
    out[0] = a[0] + x;
    out[2] = a[2] + z;
}
