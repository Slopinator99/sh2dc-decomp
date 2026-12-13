/* CFLAGS: -O2,p */
/* MariaUpdatePosition (src/Chacter/m3_maria_sub.c, beta debug symbols) */
#define WRAP(a) ((a) > 3.1415927f ? (a) - 6.2831855f : ((a) < -3.1415927f ? 6.2831855f + (a) : (a)))
typedef struct {
    char pad000[0x34];
    float rot;              /* 0x034 */
    char pad038[8];
    float x40;              /* 0x040 */
    float x44;              /* 0x044 */
    float x48;              /* 0x048 */
    char pad04C[0x60];
    float xAC;              /* 0x0AC */
    char pad0B0[4];
    float xB4;              /* 0x0B4 */
    float xB8;              /* 0x0B8 */
} Obj;
extern unsigned char D_011C1A3A;
extern void (*D_003742F0[])(Obj *o);
extern float D_011C1D80;
extern float D_011C1950;
extern float D_011C1930;
extern float D_011C1934;
extern float D_011C1938;
float func_00175440(float x);               /* shSinF */
float func_001754F0(float x);               /* shCosF */
void func_0011EA90(Obj *o, float *v);

void func_0020E4C0(Obj *o) {
    float k;

    D_003742F0[D_011C1A3A](o);
    switch (D_011C1A3A) {
    case 8:
    case 5:
        o->x40 = o->xAC * D_011C1D80 * func_00175440(WRAP(o->rot + o->xB8));
        o->x48 = o->xAC * D_011C1D80 * func_001754F0(WRAP(o->rot + o->xB8));
        break;
    default:
        o->x40 = o->xAC * D_011C1D80 * func_00175440(WRAP(D_011C1950));
        o->x48 = o->xAC * D_011C1D80 * func_001754F0(WRAP(D_011C1950));
        o->xB8 = 0.0f;
        break;
    }
    o->x44 = o->xB4;
    k = 1.0f;
    o->x40 = k * (o->x40 * k);
    o->x48 = k * (o->x48 * k);
    D_011C1930 = o->x40;
    D_011C1934 = o->x44;
    D_011C1938 = o->x48;
    D_011C1930 = 500.0f * D_011C1930;
    D_011C1934 = 500.0f * D_011C1934;
    D_011C1938 = 500.0f * D_011C1938;
    func_0011EA90(o, &D_011C1930);
}
