/* CC: ee-gcc -O2 -G0 */
typedef unsigned long u_long;
struct S { short mode; short pad; int x4; int x8; };
struct S *func_002A7600(void);
void func_002A94B0(void);
long func_002A9540(void);
int func_002A8140(void)
{
    struct S *s = func_002A7600();

    if (s->x8 == 0) {
        func_002A94B0();
        if (s->mode == 1)
            return (*(volatile u_long *)0x12001000 >> 13) & 1;
    } else {
        long v = (func_002A9540() >> 13) & 1;
        if (s->mode == 1)
            return v;
    }
    return 1;
}
