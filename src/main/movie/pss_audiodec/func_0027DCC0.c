/* CFLAGS: -O2,p */
typedef struct { int state; char p0[0x40]; int iopBuff; char p1[8]; int iopPausePos; int p2; int iopZero; } AudioDec;
void func_0027E570(int);
int func_002BD760();
void func_001973B0(int, int, int, int, int);

void audioDecPause(AudioDec *ad)
{
    int ret;
    int i;

    ad->state = 3;
    func_0027E570(0);
    i = 64;
    while ((ret = func_002BD760(1, 0x80E0, 0, 2, 0, 0)) < 0) {
        if (--i < 0)
            break;
    }
    ad->iopPausePos = (ret & 0x00ffffff) - ad->iopBuff;
    func_001973B0(0x3F8, 0, 0, 0, 0);
    i = 64;
    while (func_002BD760(1, 0x80D0, 0, 0, ad->iopZero, 0x4000, 0x1000) < 0) {
        if (--i < 0)
            break;
    }
}
