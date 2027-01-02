/* CC: ee-gcc -O2 -G0 */
/* cdWaitHsync: a name of ours, the original name is not known */
struct SemaParam { int count, max_count, init_count, wait_threads; unsigned int attr, option; };
int CreateSema(struct SemaParam *);
void _SetAlarm(int, void (*)(void), int);
void WaitSema(int);
void DeleteSema(int);
void cdAlarmSignalSema(void);
void cdWaitHsync(unsigned short a)
{
    struct SemaParam p;
    int s;

    p.max_count = 1;
    p.init_count = 0;
    p.option = 0;
    s = CreateSema(&p);
    _SetAlarm(a, cdAlarmSignalSema, s);
    WaitSema(s);
    DeleteSema(s);
}
