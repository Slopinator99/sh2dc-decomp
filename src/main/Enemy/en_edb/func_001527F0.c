/* enEDBGetPunchLimit (src/Enemy/en_edb.c, beta debug symbols, exact) */
typedef struct B5 {
    char c[5];
} B5;

extern B5 D_002D34A8;

int enGetMode();

int enEDBGetPunchLimit(void) {
    B5 t = D_002D34A8;

    return t.c[enGetMode()];
}
