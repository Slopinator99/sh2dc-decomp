/* drop_shadow_main (src/GFW/sh2_shadow_main.c, beta debug symbols, exact) */
int not_stencil_shadow_main(int);
void d1cSend(int);

void drop_shadow_main(int a0, int a1) {
    int r = not_stencil_shadow_main(a1);

    if (r != 0) {
        d1cSend(r);
    }
}
