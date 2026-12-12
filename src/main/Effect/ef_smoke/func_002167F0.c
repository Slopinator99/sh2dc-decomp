/* CFLAGS: -O2,p */
/* GetSmokeObject (src/Effect/ef_smoke.c, beta debug symbols, exact) */
typedef struct {
    char pad0[4];
    unsigned char use; /* 0x04 */
    char pad5[3];
    void *id;          /* 0x08 */
    char padC[0x510 - 0xC];
} SmokeObj;
extern SmokeObj D_011D2E80[32];

SmokeObj *GetSmokeObject(void *id) {
    int i;

    for (i = 0; i < 32; i++) {
        if (D_011D2E80[i].use == 1 && D_011D2E80[i].id == id) {
            return &D_011D2E80[i];
        }
    }
    return 0;
}
