/* CFLAGS: -O2,p */
/* shadowGetParamRoomA: a name of ours, the original name is not known */
/* Per-room shadow parameters (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
typedef struct {
    float a;
    float range;        /* 0x04 */
} ShadowParam;
typedef struct {
    char pad00[0x10];
    float pos[4];       /* 0x10 */
    float dir[4];       /* 0x20 */
    float light_param_0;          /* 0x30 */
    float light_param_1;          /* 0x34 */
    float light_param_2;          /* 0x38 */
} ShadowLight;
extern ShadowParam D_003A2650;
extern float D_01144FB0;
float get_demo_frame(void);          /* get_demo_frame */

void shadowGetParamRoomA(ShadowParam *out, ShadowLight *l, int room) {
    float t;

    *out = D_003A2650;
    switch (room) {
    case 0:
        break;
    case 9:
        ((short *)out)[1] = 999;
        out->range = 8000.0f;
        break;
    case 0xB:
        ((short *)out)[1] = 999;
        break;
    case 0xD:
        break;
    case 0xE:
        ((short *)out)[1] = 666;
        break;
    case 0xF:
        break;
    case 0x13:
        break;
    case 0x1A:
        ((short *)out)[1] = 999;
        out->range = 3000.0f;
        l->pos[0] = 15850.0f;
        l->pos[1] = -1500.0f;
        l->pos[2] = 18650.0f;
        l->pos[3] = 1.0f;
        l->dir[3] = 0.0f;
        l->dir[2] = 0.0f;
        l->dir[0] = 0.0f;
        l->dir[1] = 1.0f;
        l->light_param_0 = 0.707f;
        l->light_param_1 = 0.707f;
        l->light_param_2 = 5000.0f;
        break;
    case 0x27:
        out->range = 2500.0f;
        ((short *)out)[1] = 999;
        break;
    case 0x28:
        break;
    case 0x29:
        ((short *)out)[1] = 999;
        break;
    case 0x2C:
        break;
    case 0x2D:
        break;
    case 0x2F:
        t = get_demo_frame();
        if (!(t < 563.0f) && t <= 576.0f) {
            ((short *)out)[1] = 0;
        } else {
            ((short *)out)[1] = 999;
        }
        break;
    case 0x32:
        ((short *)out)[1] = 999;
        break;
    case 0x43:
        break;
    case 0x44:
        if (!(D_01144FB0 < 136.0f) && D_01144FB0 <= 192.0f) {
            ((short *)out)[1] = 666;
        }
        break;
    case 0x48:
    case 0x49:
        ((short *)out)[1] = 999;
        break;
    case 0x4F:
        break;
    case 0x54:
        break;
    }
}
