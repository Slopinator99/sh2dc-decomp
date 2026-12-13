/* CFLAGS: -O2,p */
typedef struct {
    char pad00[0x20];
    float pos[4];       /* 0x20 */
} EnSub;
typedef struct {
    char pad00[9];
    signed char x9;     /* 0x09 */
    char pad0A[2];
    short xC;           /* 0x0C */
    char pad0E[2];
    unsigned int x10;   /* 0x10 */
    int x14;            /* 0x14 */
    char pad18[8];
    EnSub *sub;         /* 0x20 */
} Enemy;
void func_0014A1F0(Enemy *e, void *tbl, int n);
void func_0014A6B0(Enemy *e);
int func_00144B00(Enemy *e);
void func_0014AB90(int id, float vol, void *pos);
void func_0014ABC0(int id, float vol, void *pos);
extern char D_00374490[];

void func_00213AF0(Enemy *e) {
    int prev = e->x14;

    func_0014A1F0(e, D_00374490, 0x1519);
    if (e->x14 == -1 || (e->x10 & 1)) {
        return;
    }
    if (e->x9 == 1) {
        func_0014A6B0(e);
        if ((e->xC > 0 && ((prev < 0xCE40 && !(e->x14 < 0xCE40)) || (prev < 0x19C80 && !(e->x14 < 0x19C80)))) ||
            (e->xC < 0 && ((prev > 0xA8C0 && e->x14 <= 0xA8C0) || (prev > 0x17700 && e->x14 <= 0x17700)))) {
            if (func_00144B00(e) != 0) {
                func_0014AB90(0x4978, 1.0f, (char *)e->sub + 0x20);
            } else if (e->x10 & 0x1000) {
                func_0014ABC0(0x3EF1, 1.0f, (char *)e->sub + 0x20);
            } else {
                func_0014AB90(0x3EF1, 0.8f, (char *)e->sub + 0x20);
            }
        }
    }
    if (e->x9 == 4 && ((prev < 0x2EE0 && !(e->x14 < 0x2EE0)) || (prev < 0xBB80 && !(e->x14 < 0xBB80)))) {
        func_0014AB90(0x3EED, 1.0f, (char *)e->sub + 0x20);
    }
}
