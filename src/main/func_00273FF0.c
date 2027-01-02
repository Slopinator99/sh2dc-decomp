/* CFLAGS: -O2,p */
/* dropShadowGetRect: a name of ours, the original name is not known */
typedef struct {
    float x, y, w, h;
} Rect4;
extern Rect4 D_003A2640;

void dropShadowGetRect(Rect4 *r, int type, int id) {
    *r = D_003A2640;
    switch (type) {
    case 1:
        if (id == 10 || id == 11 || id == 13 || id == 14) {
            r->w = 64.0f;
            r->h = 0.0f;
        }
        break;
    case 3:
        if (id == 64) {
            r->w = 16.0f;
        }
        break;
    case 5:
        r->w = 32.0f;
        r->y = 32.0f;
        r->h = 0.0f;
        break;
    case 9:
        if (id == 84) {
            r->w = 32.0f;
            r->y = 32.0f;
        }
        break;
    case 11:
        if (id == 189 || id == 193) {
            r->w = 32.0f;
            r->y = 32.0f;
        }
        break;
    }
}
