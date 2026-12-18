/* CC: ee-gcc -O2 -G0 */
void func_002BD388(unsigned char *);
void func_002BD4E8(unsigned char *t)
{
    if (++t[3] == 24) {
        t[3] = 0;
        func_002BD388(t);
    }
}
