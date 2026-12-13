/* CC: ee-gcc -O2 -G0 */
extern int D_01F24080[];
extern char D_01F23E40[];
int func_002AC1B0();
int func_002BC428(void)
{
    D_01F24080[0] = 18;
    if (func_002AC1B0(D_01F23E40, 1, 0, D_01F24080, 0x80, D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    return D_01F24080[3];
}
