/* CC: ee-gcc -O2 -G0 */
#define R(a) (*(volatile unsigned int *)(a))
void func_002A8640(int);
void func_002A85D8(int);
void func_002A86A8(unsigned int *s)
{
    func_002A8640(1);
    s[0] = R(0x1000B410);
    s[1] = R(0x1000B430);
    s[2] = R(0x1000B420);
    s[3] = R(0x1000B400);
    while (R(0x10002010) & 0xF0)
        ;
    func_002A85D8(0);
    s[4] = R(0x1000B010);
    s[5] = R(0x1000B020);
    s[6] = R(0x1000B000);
    s[7] = R(0x10002020);
    s[8] = R(0x10002010);
}
