/* CC: ee-gcc -O2 -G0 */
typedef struct { char pad[0x58]; int x58; } Reent;
extern Reent *D_003AE98C;
void func_0029A238(int a)
{
    D_003AE98C->x58 = a;
}
