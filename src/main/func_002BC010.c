/* CC: ee-gcc -O2 -G0 */
typedef long T;
typedef struct { char pad[0x10]; int open; char pad2[8]; } S;
extern S D_01F23E90[][4];
unsigned char *func_002BB778(int, int);
int func_002BC010(int port, int slot)
{
    unsigned char *p;

    if (D_01F23E90[port][slot].open == 0)
        return 0;
    p = func_002BB778(port, slot);
    if (p[0x72] != 1)
        return 0;
    if (p[0x64] < 2)
        return 0;
    if (p[0x66] < 2)
        return 0;
    return (T)p[0x79] + ((T)p[0x7a] << 8) + ((T)p[0x7b] << 16) + ((T)p[0x7c] << 24);
}
