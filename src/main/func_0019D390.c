/* CFLAGS: -O1,p */
typedef struct { __int128 v; } Q16;
void func_001A4540();
void vwSetViewInfoDirectMatrix();

void func_0019D390(char *a0, int a1, int a2) {
    Q16 z;
    Q16 *p = &z;
    p->v = 0;
    func_001A4540(a0 + 0xE0, a0 + 0xF0, p, a2, a1);
    vwSetViewInfoDirectMatrix(0, a0 + 0xF0);
}
