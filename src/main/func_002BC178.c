/* CC: ee-gcc -O2 -G0 */
typedef struct { char pad[0x10]; int open; char pad2[8]; } S;
extern S D_01F23E90[][4];
int func_002BC010(int, int);
int func_002BC178(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    return func_002BC010(port, slot) == 0x3FFFF;
}
