/* vcGetMinInRoadDist (src/view/vc_calc.c, beta debug symbols, exact) */
int BgIsOut(int);

float vcGetMinInRoadDist(void) {
    if (BgIsOut(0) != 0) {
        return 500.0f;
    }
    return 400.0f;
}
