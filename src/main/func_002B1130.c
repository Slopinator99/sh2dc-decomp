/* CC: ee-gcc -O2 -G0 */
int func_002A9430(int);
void func_002A94A0(void);
int func_002B1130(void)
{
    if (func_002A9430(4) & 0x40000) {
        func_002A94A0();
        return 1;
    }
    return 0;
}
