/* CC: ee-gcc -O2 -G0 */
/* mpegPrintError: a name of ours, the original name is not known */
int wrapPrintf();
void mpegPrintError(char *s)
{
    wrapPrintf("[MPEG ERROR]%s\n", s);
}
