/* CC: ee-gcc -O2 -G0 */
/* mpegHeapRestore: a name of ours, the original name is not known */
void mpegHeapRestore(int *p)
{
    p[2] = p[3];
}
