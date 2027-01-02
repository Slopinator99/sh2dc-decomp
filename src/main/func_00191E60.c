/* CFLAGS: -O3,p */
/* padStepUpdate: a name of ours, the original name is not known */
extern unsigned short libShPadStep[][4];

unsigned short padStep(int, int, unsigned short);

unsigned short padStepUpdate(int a0, int a1) {
    unsigned short *p = &libShPadStep[a0][a1];

    *p = padStep(a0, a1, *p);
    return *p;
}
