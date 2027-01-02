/* CC: ee-gcc -O2 -G0 */
/* sceSifSendCmd (libsifcmd): named after the public Sony SDK function that does the same */
int sifSendCmdCommon(int, int, int, int, int, int, int);
int sceSifSendCmd(int a, int b, int c, int d, int e, int f)
{
    return sifSendCmdCommon(a, 0, b, c, d, e, f);
}
