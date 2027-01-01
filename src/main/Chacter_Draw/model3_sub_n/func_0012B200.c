/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern V4 D_00451710;
extern f32 D_0045171C;
extern V4 D_002D6C30;
extern f32 UniModelDW_Man;
extern V4 D_002D28E0;
void func_002BDDF0(void *, f32, void *);
void func_002BDDA8(V4 *, V4 *, V4 *);
f32 sh2gfw_Get_DarkTrimFactor(void);
void Model3UpdateGlobalAmbient(void) {
    V4 t;
    f32 f;

    func_002BDDF0(&D_00451710, 2.0f, &D_002D6C30);
    func_002BDDF0(&D_00451710, UniModelDW_Man, &D_00451710);
    f = sh2gfw_Get_DarkTrimFactor();
    if (f > 1.0f) {
        f = 1.0f;
    }
    func_002BDDF0(&t, f, &D_002D28E0);
    func_002BDDA8(&D_00451710, &D_00451710, &t);
    D_0045171C = 127.0f;
}
