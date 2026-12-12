/* CFLAGS: -O2,p */
typedef struct {
    char pad0[0x20];
    float x20;  /* 0x20 */
} Player;
extern int D_011C1D88;
extern float D_011C1D80;
extern unsigned char D_011C1C95;
extern int D_003FF8B4;
extern int D_003FF8B0;
extern Player *D_003FF780;
int func_00206950(void);   /* shGetDF */
float func_00206960(void); /* shGetDT */
void func_0020C300(void *p); /* MariaSetStraightRoot */
void func_0020CDD0(void *p); /* MariaSetSearchArea */

void func_0020DEB0(void *p) {
    D_011C1D88 = func_00206950();
    D_011C1D80 = func_00206960();
    switch (D_011C1C95) {
    case 2:
        switch (D_003FF8B4) {
        case 8:
            if (D_003FF8B0 == 13 && D_003FF780->x20 > -86700.0f) {
                D_011C1C95 = 3;
            }
            break;
        }
        break;
    case 3:
        func_0020C300(p);
        break;
    }
    func_0020CDD0(p);
}
