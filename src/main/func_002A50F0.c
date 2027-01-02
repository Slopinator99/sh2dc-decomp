/* CC: ee-gcc -O2 -G0 --as296 */
/* cdNcmdEndHandler: a name of ours, the original name is not known */
extern volatile int ev_p_step;
extern volatile int D_003AEE58;
extern volatile int D_003AEE30;
extern volatile int D_003AEE28, D_003AEE14, D_01F1D1C0, D_003AEE20;
int iSignalSema(int);
void cdNcmdEndHandler(int *arg)
{
    ev_p_step = *arg;
    D_003AEE58 = ev_p_step;
    if (ev_p_step == 11) {
        ev_p_step = 0;
        D_003AEE30 = 0;
        return;
    }
    iSignalSema(D_003AEE28);
    if (D_003AEE14 != 0 && D_01F1D1C0 != 0)
        iSignalSema(D_003AEE20);
    else
        D_003AEE30 = 0;
    ev_p_step = 0;
}
