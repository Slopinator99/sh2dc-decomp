/* CC: ee-gcc -O2 -G8 */
/* sceVu0RotMatrix (libvu0): named after the public Sony SDK function that does the same */
#include "types.h"

s32 sceVu0RotMatrixZ(f32);
s32 sceVu0RotMatrixX(f32, s32, s32);
s32 sceVu0RotMatrixY(f32, s32, s32);

void sceVu0RotMatrix(s32 arg0, s32 arg1, void *arg2) {
    sceVu0RotMatrixZ(((f32 *)arg2)[2]);
    sceVu0RotMatrixY(((f32 *)arg2)[1], arg0, arg0);
    sceVu0RotMatrixX(((f32 *)arg2)[0], arg0, arg0);
}
