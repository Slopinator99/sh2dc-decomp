/* CC: ee-gcc -O2 -G0 */
/* mpegHeapSave: a name of ours, the original name is not known */
void mpegHeapSave(int *p)
{
    p[3] = p[2];
}
