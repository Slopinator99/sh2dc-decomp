/* CFLAGS: -O2,p */
/* GetFlameObject (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    unsigned char use; /* 0x00 */
    char pad1[0xF];
    void *id;          /* 0x10 */
    char pad14[0x940 - 0x14];
} FlameObj;
extern FlameObj D_011DD1A0[36];

FlameObj *GetFlameObject(void *id) {
    int i;

    for (i = 0; i < 36; i++) {
        if (D_011DD1A0[i].use == 1 && D_011DD1A0[i].id == id) {
            return &D_011DD1A0[i];
        }
    }
    return 0;
}
