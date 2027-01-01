extern float D_010F6C14, D_010F6C18, D_002D6B2C, D_002D6B38;
int EFCTClipVertex(int *a0) {
    int r = 0;
    int x = a0[0] >> 4;
    int y = a0[1] >> 4;
    int z = a0[3];
    float n;
    if ((float)x < 2048.0f - D_010F6C14 / 2.0f || (float)x > 2048.0f + D_010F6C14 / 2.0f
        || (float)y < 2048.0f - D_010F6C18 / 2.0f || (float)y > 2048.0f + D_010F6C18 / 2.0f
        || (n = D_002D6B2C, (float)z < n) || (n = D_002D6B38, (float)z > n)) {
        r = 1;
    }
    return r;
}
