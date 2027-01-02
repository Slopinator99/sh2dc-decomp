/* CC: ee-gcc -O2 -G0 --as296 */
/* cdCallbackThread: a name of ours, the original name is not known */

extern volatile int ev_p_step, D_003AEE30, D_003AEE14, D_003AEE20, D_01F1D1CC, D_003AEE58; extern int D_003AEE10;
extern void (*D_01F1D1C0)(int);
void cdCallbackThread(void) { for (;;) { WaitSema(D_003AEE20);
 if (ev_p_step == -1) { D_003AEE30 = 0; ev_p_step = 0; D_003AEE14 = 0; D_01F1D1CC = 0; ExitDeleteThread(); }
 if (D_003AEE10 > 0) kprintf("sceCdCbfunc= %d sceCdCbfunc_num= %d\n", D_01F1D1C0, D_003AEE58);
 if (D_01F1D1C0 && D_003AEE58) D_01F1D1C0(D_003AEE58); D_003AEE30 = 0; } }
