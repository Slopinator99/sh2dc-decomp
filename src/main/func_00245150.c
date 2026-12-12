/* CFLAGS: -O2,p */
typedef struct {
    int active;            /* 0x00 */
    char pad4[0xC];
    unsigned short step;   /* 0x10 */
    char pad12[6];
    float time;            /* 0x18 */
    char pad1C[0x10];
    float alpha;           /* 0x2C */
} ObjWork;
void func_00244950();   /* Object_Initialize */
void func_00244AB0();   /* Object_Motion_00 */
void func_00244CD0(ObjWork *w, void *d);

unsigned int func_00245150(void *pBlock, void *d) {
    unsigned int r = 1;
    ObjWork *w = pBlock;

    switch (w->step) {
    case 0:
        func_00244950();
        w->step = r;
        break;
    case 1:
        func_00244AB0();
        func_00244CD0(w, d);
        w->time += 0.033333335f;
        if (!(w->time <= 30.0f)) {
            w->step = 2;
        }
        break;
    case 2:
        func_00244CD0(w, d);
        w->alpha -= 1.0f;
        if (w->alpha <= 0.0f) {
            w->alpha = 0.0f;
            w->step = 3;
        }
        break;
    case 3:
    default:
        w->active = 0;
        r = 0;
        break;
    }
    return r;
}
