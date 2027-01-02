/* CC: ee-gcc -O2 -G0 */
/* dmaClearBytes: a name of ours, the original name is not known */
void dmaClearBytes(char *p, int n)
{
    while (n--)
        *p++ = 0;
}
