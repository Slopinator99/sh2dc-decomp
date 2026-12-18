/* CC: ee-gcc -O2 -G0 -fno-gcse */
typedef struct { unsigned char stat, second, minute, hour, pad, day, month, year; } T;
extern char D_003CC268[];
void func_002BD388(T *c)
{
    char days[12];

    __builtin_memcpy(days, D_003CC268, 12);
    c->day++;
    if ((c->year & 3) == 0)
        days[1] = 29;
    if (days[c->month - 1] < c->day) {
        c->day = 1;
        if (++c->month == 13) {
            if (c->year == 99)
                c->year = 0;
            else
                c->year++;
            c->month = 1;
        }
    }
}
