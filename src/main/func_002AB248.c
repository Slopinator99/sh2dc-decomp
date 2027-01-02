/* CC: ee-gcc -O2 -G0 */
/* sifCmdChangeAddr: a name of ours, the original name is not known */
void sifCmdChangeAddr(int *a, int *b)
{
    b[2] = a[4];
}
