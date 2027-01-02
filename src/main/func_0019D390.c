/* CFLAGS: -O1,p */
/* cameraSetViewMatrix: a name of ours, the original name is not known */
typedef struct { __int128 v; } Q16;
void cameraMakeMatrix();
void vwSetViewInfoDirectMatrix();

void cameraSetViewMatrix(char *a0, int a1, int a2) {
    Q16 z;
    Q16 *p = &z;
    p->v = 0;
    cameraMakeMatrix(a0 + 0xE0, a0 + 0xF0, p, a2, a1);
    vwSetViewInfoDirectMatrix(0, a0 + 0xF0);
}
