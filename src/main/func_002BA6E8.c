/* CC: ee-gcc -O2 -G0 */
typedef struct { char pad[0x590]; unsigned int x590, x594; char pad2[0x138]; unsigned int x6D0, x6D4; char pad3[0x138]; int x810; } T;
void func_002B5418(int);
void func_002BA6E8(T *p)
{
    unsigned int spr = 0x70000000;

    func_002B5418(1);
    p->x590 = spr;
    p->x594 = spr + 0x1800;
    p->x6D0 = spr + 0x1B00;
    p->x6D4 = spr + 0x3300;
    p->x810 = 0;
}
