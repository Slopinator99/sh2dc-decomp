/* CC: ee-gcc -O2 -G0 */
void func_002B5418(unsigned int a)
{
    *(unsigned int *)0x10002010 = (*(unsigned int *)0x10002010 & ~0x800000) | (a << 23);
}
