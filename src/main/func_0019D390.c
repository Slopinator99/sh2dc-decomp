/* CFLAGS: -O1,p */
/* cameraSetViewMatrix: a name of ours, the original name is not known */
#include "vector_types.h"
void vcMakeCamMatAndCamAngByBaseAngAndOfsAng();
void vwSetViewInfoDirectMatrix();

void cameraSetViewMatrix(char *a0, int a1, int a2) {
    QuadWord z;
    QuadWord *p = &z;
    p->v = 0;
    vcMakeCamMatAndCamAngByBaseAngAndOfsAng(a0 + 0xE0, a0 + 0xF0, p, a2, a1);
    vwSetViewInfoDirectMatrix(0, a0 + 0xF0);
}
