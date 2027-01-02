/* CC: ee-gcc -O2 -G0 */
/* scePadEnterPressMode (libpad): named after the public Sony SDK function that does the same */
typedef struct { char pad[0x10]; int open; char pad2[8]; } S;
extern S D_01F23E90[][4];
int scePadSetButtonInfo(int, int, int);
int scePadEnterPressMode(int port, int slot)
{
    if (D_01F23E90[port][slot].open == 0)
        return 0;
    return scePadSetButtonInfo(port, slot, 0xFFF);
}
