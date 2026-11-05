/* LinearTrim (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, align) */
float LinearTrim(float a, float b, float c, float d, float e) {
    return b + (a - b) * (e - d) / (c - d);
}
