/* CC: ee-gcc -O2 -G0 */
void func_002BA038(int);
long func_002B66C8(void *p)
{
    int n = 0;
    long v;

    for (;;) {
        v = *(volatile long *)0x10002000;
        if (v >= 0 || (*(volatile int *)0x10002010 & 0x4000))
            break;
        if (n++ > 5000) {
            func_002BA038(*(int *)((char *)p + 0x858));
            n = 0;
        }
    }
    return v;
}
