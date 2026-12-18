/* CC: ee-gcc -O2 -G0 -fno-gcse */
typedef struct { unsigned char stat, second, minute, hour, pad, day, month, year; } T;
extern char D_003CC268[];
void func_002BD440(T *c)
{
    char days[12];

    __builtin_memcpy(days, D_003CC268, 12);
    c->day--;
    if ((c->year & 3) == 0)
        days[1] = 29;
    if (c->day == 0) {
        if (--c->month == 0) {
            if (c->year == 0)
                c->year = 99;
            else
                c->year--;
            c->month = 12;
        }
        c->day = days[c->month - 1];
    }
}
