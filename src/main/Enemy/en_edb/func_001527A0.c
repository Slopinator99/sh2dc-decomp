/* enEDBGetDefAfford (src/Enemy/en_edb.c, beta debug symbols, exact) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D3498;

int enGetMode();

int enEDBGetDefAfford(void) {
    H5 t = D_002D3498;

    return t.s[enGetMode()];
}
