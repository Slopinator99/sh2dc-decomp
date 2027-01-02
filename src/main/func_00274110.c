/* CFLAGS: -O2,p */
/* dropShadowGetRectByDemo: a name of ours, the original name is not known */
/* Per-room fog / draw-range parameters (called from 001ACB7C) */
typedef struct {
    float x, y, z, w;
} Vec4f;
extern Vec4f D_003A2640;
float get_demo_frame(void);

void dropShadowGetRectByDemo(Vec4f *out, int room, Vec4f *pos, float *dist) {
    *out = D_003A2640;
    switch (room) {
    case 0:
        return;
    case 2:
        out->z = 16.0f;
        out->y = 16.0f;
        out->w = 0.0f;
        break;
    case 3:
    case 4:
        out->z = 128.0f;
        out->w = 0.0f;
        break;
    case 0x1B:
        out->y = 0.0f;
        out->z = 16.0f;
        out->w = 0.0f;
        break;
    case 0x1D:
        out->y = 32.0f;
        out->z = 16.0f;
        out->w = 0.0f;
        break;
    case 0x1E:
    case 0x1F:
        out->y = 8.0f;
        out->z = 8.0f;
        out->w = 0.0f;
        break;
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
        out->z = 32.0f;
        out->y = 32.0f;
        out->w = 0.0f;
        break;
    case 0x58:
    case 0x5B:
    case 0x5D:
    case 0x5E:
    case 0x60:
        out->z = 32.0f;
        out->y = 32.0f;
        out->w = 0.0f;
        break;
    case 0x5C:
        if (get_demo_frame() < 745.0f) {
            out->z = 16.0f;
            out->y = 8.0f;
        } else {
            out->z = 32.0f;
            out->y = 32.0f;
        }
        out->w = 0.0f;
        break;
    case 0x5A:
        out->z = 32.0f;
        out->y = 32.0f;
        out->w = 0.0f;
        *dist = 2803.0f;
        pos->x = 0.0f;
        pos->y = -10000.0f;
        pos->z = 1000.0f;
        pos->w = 1.0f;
        break;
    }
}
