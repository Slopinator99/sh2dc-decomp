/* CFLAGS: -O2,p */
typedef struct {
    int active;            /* 0x00 */
    char pad4[0xC];
    float time;            /* 0x10 */
    unsigned short step;   /* 0x14 */
} ObjWork;
typedef struct {
    char pad0[0x34];
    float alpha;           /* 0x34 */
} ObjDraw;
void func_00246F60();
void func_00246FA0();

unsigned int func_00247420(void *pBlock, ObjDraw *d) {
    unsigned int r = 1;
    ObjWork *w = pBlock;

    switch (w->step) {
    case 0:
        func_00246F60();
        w->step = r;
        break;
    case 1:
        func_00246FA0();
        w->time += 0.033333335f;
        if (!(w->time <= 10.0f)) {
            d->alpha -= 0.01f;
            if (d->alpha <= 0.0f) {
                d->alpha = 0.0f;
                w->step = 2;
            }
        }
        break;
    case 2:
    default:
        w->active = 0;
        r = 0;
        break;
    }
    return r;
}
