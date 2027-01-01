/* CC: ee-gcc -O2 -G0 */
struct SemaParam { int count, max_count, init_count, wait_threads; unsigned int attr, option; };
int CreateSema(struct SemaParam *);
void _SetAlarm(int, void (*)(void), int);
void WaitSema(int);
void DeleteSema(int);
void func_002A5008(void);
void func_002A5030(unsigned short a)
{
    struct SemaParam p;
    int s;

    p.max_count = 1;
    p.init_count = 0;
    p.option = 0;
    s = CreateSema(&p);
    _SetAlarm(a, func_002A5008, s);
    WaitSema(s);
    DeleteSema(s);
}
