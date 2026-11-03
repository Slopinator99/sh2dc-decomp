/* draw_belt (src/pause.c, beta debug symbols, exact) */
extern void draw_rect(int, int, int, int, int, int, int);

void draw_belt(int p0, int p1, int p2, int p3, int p4) {
    draw_rect(p0, 0, p1, 0x200, p2, p3, p4);
}
