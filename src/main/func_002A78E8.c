/* CC: ee-gcc -O2 -G0 */
typedef unsigned long u_long;
struct S { short pad[3]; short interlace; };
struct S *func_002A7600(void);
#define GS(a) (*(volatile u_long *)(a))
void func_002A78E8(u_long *p)
{
    if (func_002A7600()->interlace == 1) {
        GS(0x12000000) = p[0];
        GS(0x12000070) = p[2];
        GS(0x12000080) = p[3];
        GS(0x120000C0) = p[4];
    } else {
        GS(0x12000000) = p[0];
        GS(0x12000020) = p[1];
        GS(0x12000090) = p[2];
        GS(0x120000A0) = p[3];
        GS(0x120000E0) = p[4];
    }
}
