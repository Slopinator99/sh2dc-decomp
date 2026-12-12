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
int func_001D0710(void);
void func_001F1EA0(const char *name);   /* ___dbFlowSetCheckPoint */
void func_00192710(int port, int a, void *p);
void func_001C8E50(PadWork *p);         /* shSysKeyNormalize */
extern unsigned int D_011C1DA0;
extern char D_003C7F60[];
extern char D_003C7F80[];

void func_002143B0(void) {
    PadWork pad;
    int cont;

    if (func_001D0710() == 1) {
        do {
            func_001F1EA0(D_003C7F60);
            func_00192710(1, 0, (PadWork *)&pad);
            func_001C8E50(&pad);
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
        func_001F1EA0(D_003C7F80);
    }
}
