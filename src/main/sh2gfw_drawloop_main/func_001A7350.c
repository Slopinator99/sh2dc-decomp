/* CFLAGS: -O2,p */
/* Calc_Set_Matrix (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

typedef f32 Mtx[4][4];

void func_0017B610(void);
void func_0017C390(void);
void sh2gfw_Set_DepthFogFAFB(void);
void SetVu0ViewScreenClipMatrix(Mtx vs, Mtx vc, Mtx cs, f32 *vol, f32 scrz, f32 ax, f32 ay, f32 cx, f32 cy, f32 zmin,
                                f32 zmax, f32 nearz, f32 farz);
void sh2gfw_Store_SpotLight(void);
void sh2gfw_set_GSREGS2Vu(void *, void *);
void sh2gfw_set_objclip_matrix(void);
void func_002BDBB8(Mtx dst, Mtx a, Mtx b);
void func_002BDE38(f32 *dst, f32 *src);
void func_002BDE48(Mtx dst, Mtx src);

extern Mtx D_002D4AA0;
extern Mtx D_00E824C0, D_00E82500, D_00E82540;
extern f32 D_00E82950[4];
extern Mtx D_00E82960, D_00E829A0, D_00E829E0, D_00E82A20, D_00E82A60, D_00E82AA0;
extern f32 D_010F6C10, D_010F6C14, D_010F6C18, D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28, D_010F6C2C, D_010F6C30;
extern Mtx D_010F6CD0, D_010F6D50;
extern f32 D_01101C00[4];
extern Mtx D_01101C10, D_01101C50, D_01101C90, D_01101CD0, D_01101D10, D_01101D50;

void Calc_Set_Matrix(void) {
    func_002BDE48(D_00E82960, D_010F6CD0);
    func_0017B610();
    SetVu0ViewScreenClipMatrix(D_00E829A0, D_00E829E0, D_00E82AA0, D_00E82950, D_010F6C10, D_010F6C14 / 587.2727f,
                               D_010F6C18 / PAL(484.0f, 423.5f), D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28, D_010F6C2C, D_010F6C30);
    func_002BDBB8(D_00E82A60, D_00E829E0, D_010F6CD0);
    sh2gfw_set_objclip_matrix();
    func_002BDE48(D_00E82A20, D_010F6D50);
    func_002BDE48(D_00E824C0, D_00E82A20);
    func_002BDE48(D_00E82500, D_00E82A60);
    func_002BDE48(D_00E82540, D_00E82AA0);
    func_0017C390();
    sh2gfw_Set_DepthFogFAFB();

    /* A second set with the ax and ay scales at 75%. */
    func_002BDE38(D_01101C00, D_00E82950);
    func_002BDE48(D_01101C10, D_010F6CD0);
    SetVu0ViewScreenClipMatrix(D_01101C50, D_01101C90, D_01101D50, D_01101C00, D_010F6C10, 0.75f * D_010F6C14 / 587.2727f,
                               0.75f * D_010F6C18 / 484.0f, D_010F6C1C, D_010F6C20, D_010F6C24, D_010F6C28,
                               D_010F6C2C, D_010F6C30);
    func_002BDBB8(D_01101CD0, D_01101C50, D_01101C10);
    func_002BDBB8(D_01101D10, D_01101C90, D_010F6CD0);
    sh2gfw_Store_SpotLight();
    sh2gfw_set_GSREGS2Vu(D_00E824C0, D_002D4AA0);
}
