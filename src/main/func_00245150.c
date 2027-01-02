/* CFLAGS: -O2,p */
/* Blood00_Main: a name of ours, the original name is not known */
typedef struct {
    int active;            /* 0x00 */
    char pad4[0xC];
    unsigned short step;   /* 0x10 */
    char pad12[6];
    float time;            /* 0x18 */
    char pad1C[0x10];
    float alpha;           /* 0x2C */
} ObjWork;
void Blood00_Object_Initialize();   /* Object_Initialize */
void Blood00_Motion();   /* Object_Motion_00 */
void Blood00_Object_Draw(ObjWork *w, void *d);

unsigned int Blood00_Main(void *pBlock, void *d) {
    unsigned int r = 1;
    ObjWork *w = pBlock;

    switch (w->step) {
    case 0:
        Blood00_Object_Initialize();
        w->step = r;
        break;
    case 1:
        Blood00_Motion();
        Blood00_Object_Draw(w, d);
        w->time += 0.033333335f;
        if (!(w->time <= 30.0f)) {
            w->step = 2;
        }
        break;
    case 2:
        Blood00_Object_Draw(w, d);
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
