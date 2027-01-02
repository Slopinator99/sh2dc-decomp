/* CC: ee-gcc -O2 -G0 */
/* isceSifSendCmd (libsifcmd): named after the public Sony SDK function that does the same */
int sifSendCmdCommon(int, int, int, int, int, int, int);
int isceSifSendCmd(int a, int b, int c, int d, int e, int f)
{
    return sifSendCmdCommon(a, 1, b, c, d, e, f);
}
