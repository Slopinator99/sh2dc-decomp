/* draw_rect (src/pause.c, beta debug symbols, exact) */
int __DrawRect();

int draw_rect(int a0, int a1, int a2, int a3, int a4) {
    __DrawRect(a1, a2, (a1 + a3), (a2 + a4));
    return a0;
}
