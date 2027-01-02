/* CC: ee-gcc -O2 -G0 */
/* cdPowerOffHandler: a name of ours, the original name is not known */
extern void (*D_01F1D1C4)(int);
extern int D_01F1D1C8;
extern int D_003AEE24;
void cdPowerOffHandler(void) { if (D_01F1D1C4 != 0 && D_003AEE24 == 0) D_01F1D1C4(D_01F1D1C8); }
