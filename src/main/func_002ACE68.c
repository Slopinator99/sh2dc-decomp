/* CC: ee-gcc -O2 -G0 */
/* fsUnlock: a name of ours, the original name is not known */
extern int D_003B1244;
int SignalSema(int);
void fsUnlock(void)
{
    SignalSema(D_003B1244);
}
