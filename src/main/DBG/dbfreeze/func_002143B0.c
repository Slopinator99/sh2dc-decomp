/* CFLAGS: -O2,p */
/* dbFreeze (src/DBG/dbfreeze.c, beta debug symbols, exact) */
typedef struct {
    char pad00[0x11];
    unsigned char b11;  /* 0x11 */
    char pad12;
    unsigned char b13;  /* 0x13 */
    char pad14[2];
    unsigned char b16;  /* 0x16 */
    char pad17[9];
} PadWork;
int padAlwaysZero1D0710(void);
void ___dbFlowSetCheckPoint(const char *name);   /* ___dbFlowSetCheckPoint */
void padGetRawData(int port, int a, void *p);
void shSysKeyNormalize(PadWork *p);         /* shSysKeyNormalize */
extern unsigned int D_011C1DA0;

void dbFreeze(void) {
    PadWork pad;
    int cont;

    if (padAlwaysZero1D0710() == 1) {
        do {
            ___dbFlowSetCheckPoint("`dbfreeze loop'(dbfreeze.c:14)");
            padGetRawData(1, 0, (PadWork *)&pad);
            shSysKeyNormalize(&pad);
            cont = 1;
            switch (D_011C1DA0) {
            case 0:
                cont = 0;
                if (pad.b16 != 0) {
                    D_011C1DA0 = 1;
                }
                break;
            case 1:
                if (pad.b16 == 0) {
                    D_011C1DA0 = 2;
                }
                break;
            case 2:
                if (pad.b16 != 0) {
                    D_011C1DA0 = 3;
                } else if (pad.b11 != 0) {
                    D_011C1DA0 = 4;
                } else if (pad.b13 != 0) {
                    cont = 0;
                }
                break;
            case 3:
                if (pad.b16 == 0) {
                    D_011C1DA0 = 0;
                }
                break;
            case 4:
                cont = 0;
                D_011C1DA0 = 5;
                break;
            case 5:
                if (pad.b11 == 0) {
                    D_011C1DA0 = 2;
                }
                break;
            }
        } while (cont);
        ___dbFlowSetCheckPoint("`exit dbfreeze'(dbfreeze.c:44)");
    }
}
