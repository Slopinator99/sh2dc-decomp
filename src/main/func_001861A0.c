/* GetBlinnParm (src/GFW/sh2gfw_Vertexpacket.c, beta debug symbols, exact) */
void GetBlinnParm(float *a, float *b) {
    float y = a[1];
    float x = a[0];

    b[2] = 0.7f * x;
    b[3] = 0.05f * y;
}
