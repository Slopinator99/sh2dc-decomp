/* ItemAmpolueEfficacy (src/Event/item.c, beta debug symbols, exact) */
extern float D_01137C8C;

float ItemAmpolueEfficacy(void) {
    float x = D_01137C8C;

    if (x == 0.0f) {
        return 0.0f;
    }
    if (x > 300.0f) {
        return 1.0f;
    }
    return x / 300.0f;
}
