/* drawSetColorScale: a name of ours, the original name is not known */
extern unsigned D_0064DE1C;
extern float D_0064DDEC;

void drawSetColorScale(float x) {
    if (x < 0.0f) {
        x = 0.0f;
    } else {
        unsigned n = D_0064DE1C;

        if (x * (float)n > 255.0f) {
            x = 255.0f / (float)n;
        }
    }
    D_0064DDEC = x;
}
