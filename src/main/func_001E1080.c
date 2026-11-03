/* kind_no (src/Item/otn_itemmain.c, beta debug symbols, exact) */
typedef struct E {
    unsigned char b0;
    char pad[0x13];
} E;

extern E D_011803B0[];
extern short D_01180C94;

int func_001E1080(int a0) {
    int i;

    for (i = 0; i < D_01180C94; i++) {
        if (a0 == D_011803B0[i].b0) {
            return i;
        }
    }
    return 0;
}
