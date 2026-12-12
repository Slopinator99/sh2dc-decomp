/* CFLAGS: -O2,p */
/* IsFlameValid (src/Effect/ef_flame.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x48];
    float z; /* 0x48 */
} FlamePos;
typedef struct {
    char pad0;
    unsigned char kind; /* 0x01 */
} FlameTask;
extern unsigned short D_011DD080;

int IsFlameValid(FlamePos *p, FlameTask *t) {
    int stage = D_011DD080;

    if (stage == 4) {
        if (p->z <= -76500.0f) {
            return 0;
        }
    } else if (stage == 6) {
        if (p->z <= -78000.0f) {
            return 0;
        }
    } else if (stage == 3) {
        if (p->z > -77000.0f) {
            return 0;
        }
    }
    if (t->kind == 1) {
        switch (stage) {
        case 1:
        case 2:
        case 5:
            return 0;
        case 0:
            if (p->z > -77500.0f) {
                return 0;
            }
        case 7:
            if (p->z > -77000.0f) {
                return 0;
            }
        case 6:
            if (p->z > -77500.0f) {
                return 0;
            }
        case 3:
        case 4:
            break;
        }
    }
    return 1;
}
