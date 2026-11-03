float shOuterXZ(float a, float b, float c, float d, float e, float g) {
    float p = (a - c) * (g - d);
    float q = (b - d) * (e - c);
    return p - q;
}
