float func_00125ED0(float *a, float *b) {
    float x = a[0] - b[0];
    float y = a[1] - b[1];
    float z = a[2] - b[2];
    return __builtin_sqrtf(x * x + y * y + z * z);
}
