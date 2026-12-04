/* CFLAGS: -O2,p */
/* vcRetCurCamMvType (src/view/vc_main.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef int s32;

typedef struct VC_CAM_DATA {
    s8 pad0[0x6C];
    u8 cam_mv_type;
} VC_CAM_DATA;

typedef struct VC_WORK {
    s8 pad0[0x10];
    s32 f10;
    s8 pad14[0xAA30 - 0x14];
    VC_CAM_DATA *pAA30;
} VC_WORK;

s32 func_0019D640(void);
void func_0019DE50(VC_WORK *, s32);

u8 func_0019D5D0(VC_WORK *w_p) {
    if (w_p->f10 != 0) {
        if (func_0019D640() == 0) {
            return 5;
        }
        func_0019DE50(w_p, 1);
    }
    return w_p->pAA30->cam_mv_type;
}
