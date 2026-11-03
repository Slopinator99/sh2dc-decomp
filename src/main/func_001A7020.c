/* Exec_PreDraw_OVfunc (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
typedef struct B {
    char pad[0x10];
    void (*fn)(void);
} B;

typedef struct A {
    char pad[0x34];
    B *b;
} A;

extern A *stage;

void Exec_PreDraw_OVfunc(void) {
    if (stage != 0) {
        if (stage->b != 0) {
            if (stage->b->fn != 0) {
                stage->b->fn();
            }
        }
    }
}
