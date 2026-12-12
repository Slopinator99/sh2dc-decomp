/* CFLAGS: -O2,p */
/* efRainDropDrawSpray (src/Effect/ef_rain.c, beta debug symbols) */
typedef struct {
    float a[4];             /* 0x00 */
    float b[4];             /* 0x10 */
    unsigned char col[4];   /* 0x20 */
} Line;
typedef struct {
    int count;              /* 0x000 */
    char pad004[0x12C];
    float pt[4][4];         /* 0x130 */
} Spray;
void func_00215400(Line *l);

int func_00215330(Spray *o) {
    Line l;
    int i;
    register Line *p;
    register float *s;
    register float *d;

    l.col[0] = 0xFF;
    l.col[1] = 0xFF;
    l.col[2] = 0xFF;
    l.col[3] = 0xFF;
    i = 0;
    while (i < 4) {
        p = &l;
        s = o->pt[i];
        asm {
            .set noreorder
            lq t7, 0(s)
            sq t7, 0(p)
            .set reorder
        }
        d = l.b;
        asm {
            .set noreorder
            lq t7, 0(s)
            sq t7, 0(d)
            .set reorder
        }
        l.b[1] -= 10.0f;
        func_00215400(p);
        i++;
        asm { nop }
    }
    if (o->count != 0) {
        o->count--;
        return 0;
    }
    return 1;
}
