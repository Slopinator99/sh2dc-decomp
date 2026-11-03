/* Exec_PreDraw_OVfunc (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
typedef struct B {
    char pad[0x10];
    void (*fn)(void);
} B;

typedef struct A {
    char pad[0x34];
    B *b;
} A;

extern A *D_011377A0;

void func_001A7020(void) {
    if (D_011377A0 != 0) {
        if (D_011377A0->b != 0) {
            if (D_011377A0->b->fn != 0) {
                D_011377A0->b->fn();
            }
        }
    }
}
