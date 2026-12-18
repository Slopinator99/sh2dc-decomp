/* CC: ee-gcc -O2 -G0 */
struct SemaParam { int count, max_count, init_count, wait_threads; unsigned int attr, option; };
int func_002A9020(struct SemaParam *);
void func_002A8DA0(int, void (*)(void), int);
void func_002A9060(int);
void func_002A9030(int);
void func_002A5008(void);
void func_002A5030(unsigned short a)
{
    struct SemaParam p;
    int s;

    p.max_count = 1;
    p.init_count = 0;
    p.option = 0;
    s = func_002A9020(&p);
    func_002A8DA0(a, func_002A5008, s);
    func_002A9060(s);
    func_002A9030(s);
}
