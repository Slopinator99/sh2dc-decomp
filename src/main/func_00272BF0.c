/* CFLAGS: -O2,p */
/* shadowGetModeByDemo: a name of ours, the original name is not known */
/* Per-room shadow mode parameters (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
typedef struct {
    short mode;         /* 0x00 */
    float bias;           /* 0x04 */
    float height_revision;           /* 0x08 */
    float scale;           /* 0x0C */
} ShadowMode;
float get_demo_frame(void);          /* get_demo_frame */
void sh2shd_bg_shadow_off(void);           /* sh2shd_bg_shadow_off */
void shCharacterGetPartsMatrixForShadow(float mat[4][4], unsigned short kind, unsigned short id, unsigned int parts_name);
void shadowSetMode1(void);

void shadowGetModeByDemo(ShadowMode *out, int room) {
    float f;
    float m[4][4];

    f = get_demo_frame();
    out->height_revision = 1500.0f;
    out->bias = 200.0f;
    out->scale = 1.0f;
    out->mode = -1;
    switch (room) {
    case 9:
        out->mode = 3;
        break;
    case 0xA:
        out->mode = 9;
        break;
    case 0xB:
        out->mode = 2;
        out->height_revision = 1500.0f;
        out->bias = 1000.0f;
        out->scale = 10.0f;
        break;
    case 0xE:
        out->mode = 3;
        out->height_revision = 1800.0f;
        out->bias = 500.0f;
        out->scale = 10.0f;
        break;
    case 0x10:
        out->mode = 9;
        break;
    case 0x13:
        out->mode = 8;
        break;
    case 0x22:
        break;
    case 0x27:
        break;
    case 0x29:
        out->mode = 9;
        break;
    case 0x2F:
        if (!(f < 498.0f) && f <= 559.0f) {
            out->mode = 8;
            out->height_revision = 500.0f;
            out->scale = 1.0f;
            out->bias = 700.0f;
        }
        break;
    case 0x31:
    case 0x32:
        out->height_revision = 1500.0f;
        out->bias = 200.0f;
        out->scale = 1.0f;
        out->mode = -1;
        break;
    case 0x3F:
        sh2shd_bg_shadow_off();
        break;
    case 0x44:
        out->mode = -1;
        if (!(f < 136.0f) && f <= 192.0f) {
            out->mode = 9;
        } else if (!(f < 517.0f) && f <= 593.0f) {
            out->mode = 9;
        } else if (!(f < 715.0f) && f <= 801.0f) {
            out->mode = 9;
        } else if (!(f < 979.0f) && f <= 1020.0f) {
            out->mode = 9;
        } else if (!(f < 2290.0f) && f <= 2550.0f) {
            out->mode = 1;
        }
        break;
    case 0x4E:
        get_demo_frame();
        shCharacterGetPartsMatrixForShadow(m, 0x104, 0, 0);
        if (m[3][2] < 59000.0f) {
            out->mode = 9;
        }
        break;
    case 0x51:
        out->mode = 4;
        break;
    case 0x52:
        out->mode = 4;
        break;
    case 0x54:
        if (!(f < 1670.0f)) {
            shadowSetMode1();
        }
        break;
    default:
        out->mode = -1;
        break;
    }
}
