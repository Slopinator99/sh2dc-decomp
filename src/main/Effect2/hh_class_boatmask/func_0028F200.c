/* CFLAGS: -O2,p */
/* DATA: 0x003AA4D0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V4 __attribute__((aligned(16)));
typedef struct { u128 *pCurrent; } Pk;
extern f32 D_003AA430[4][4], D_003AA470[4][4]; extern V4 D_003AA4B0; extern u32 D_003AA4C0, D_003AA4C8;
Pk *func_0025D1E0(void); void *func_0011ED60(s32, s32); void func_0025B240(f32 (*)[4]); void func_002BDEB0(f32 (*)[4]); void func_00121000(f32 (*)[4], s32, s32, s32);
void func_002BDBB8(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void func_0025B150(f32 (*)[4]); void func_0025D480(void); void func_002BDE80(s32 *, f32 *); void func_002BDDA8(f32 *, f32 *, f32 *);
void func_0025D6C0(void); void func_002BDE38(f32 *, f32 *); void func_0025AF40(s32 *, f32 *, f32 (*)[4], f32 (*)[4], f32 *); void func_002BCCD0(Pk *); void func_0025D4E0(void);
u32 func_0028F200(void) {
    Pk *pPk = func_0025D1E0();
    f32 (*pVertex)[4] = D_003AA430;
    V4 Rgba = D_003AA4B0;
    f32 (*pStq)[4] = D_003AA470;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 stq[4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 _lwm[4][4];
    f32 x_w;
    f32 z_w;
    f32 s_w;
    f32 t_w;
    u32 v;
    u32 i;
    u32 j;

    x_w = (D_003AA430[3][1] - D_003AA430[0][1]) / D_003AA4C0;
    z_w = (D_003AA430[0][2] - D_003AA430[3][2]) / D_003AA4C8;
    s_w = (D_003AA470[2][0] - D_003AA470[1][0]) / D_003AA4C0;
    t_w = (D_003AA470[2][1] - D_003AA470[1][1]) / D_003AA4C8;
    if (func_0011ED60(0x10B, -1) == 0) {
        return 0;
    }
    func_0025B240(lsm);
    func_002BDEB0(lwm);
    func_00121000(_lwm, 0x10B, 0, 0);
    func_002BDBB8(lwm, lwm, _lwm);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip_mat);
    func_002BDBB8(clip_mat, clip_mat, lwm);
    func_0025D480();
    func_002BDE80(rgba, Rgba.v);
    for (j = 0; j < D_003AA4C8; j++) {
        f32 vec[2][4] = { { 0.0f, 0.0f, z_w * j, 1.0f }, { 0.0f, 0.0f, z_w * (j + 1), 1.0f } };
        f32 stq_list[2][4] = { { pStq[1][0], t_w * j, 1.0f, 0.0f }, { pStq[1][0], t_w * (j + 1), 1.0f, 0.0f } };

        func_002BDDA8(vec[0], vec[0], pVertex[1]);
        func_002BDDA8(vec[1], vec[1], pVertex[1]);
        func_0025D6C0();
        for (i = 0; i <= D_003AA4C0; i++) {
            f32 now_x = x_w * i;
            f32 now_s = s_w * i;

            vec[0][1] += now_x;
            vec[1][1] += now_x;
            stq_list[0][0] += now_s;
            stq_list[1][0] += now_s;
            for (v = 0; v < 2; v++) {
                func_002BDE38(stq, stq_list[v]);
                func_0025AF40(xyzf, stq, lsm, clip_mat, vec[v]);
                pPk->pCurrent[0] = *(u128 *)stq;
                pPk->pCurrent[1] = *(u128 *)rgba;
                pPk->pCurrent[2] = *(u128 *)xyzf;
                pPk->pCurrent += 3;
            }
        }
        func_002BCCD0(pPk);
    }
    func_0025D4E0();
    return 0;
}
