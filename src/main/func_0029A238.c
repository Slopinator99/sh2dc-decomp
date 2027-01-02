/* CC: ee-gcc -O2 -G0 */
/* srand (newlib): named after the public library source */
typedef struct { char pad[0x58]; int x58; } Reent;
extern Reent *D_003AE98C;
void srand(int a)
{
    D_003AE98C->x58 = a;
}
