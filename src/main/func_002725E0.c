/* CFLAGS: -O2,p */
/* Per-stage/room shadow light setup (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    short mode;         /* 0x00 */
    float x4;           /* 0x04 */
    float x8;           /* 0x08 */
    float xC;           /* 0x0C */
} ShadowMode;
typedef struct {
    char pad00[0x20];
    float pos[4];       /* 0x20 */
} ShModel;
extern ShModel *D_003FF780;
extern Vec4 D_003A2750;
extern Vec4 D_003A2760;
void func_00276450(int *stage, int *room);  /* get_map_id */
int func_001B3E00(void);                    /* EventProgressCheck */
int func_002841A0(void);                    /* sh2gfw_Check_JmsSpotOnOff */
void func_001A61B0(Vec4 *v);                /* vwGetViewPosition */
void func_001AE160(unsigned short id, int a);   /* sh2shd_del_jms_head */

void func_002725E0(ShadowMode *out, int id, int n, float *pos, float *dir) {
    Vec4 v1;
    Vec4 a;
    Vec4 b;
    Vec4 v2;
    int stage;
    int room;
    ShModel *m;
    float x;
    float z;

    a = D_003A2750;
    b = D_003A2760;
    func_00276450(&stage, &room);
    *out = *(ShadowMode *)&b;
    switch (stage) {
    case 9:
        switch (room) {
        case 0x2A:
            if (func_001B3E00() < 5 && func_002841A0() == 0) {
                out->mode = 9;
            }
            break;
        }
        break;
    case 0xA:
        switch (room) {
        case 0xE6:
            m = D_003FF780;
            x = m->pos[0];
            if ((!(x < 15800.0f) && x <= 20200.0f && !((z = m->pos[2]) < -256000.0f) && z <= -252150.0f) ||
                (!((z = m->pos[2]) < -252150.0f) && z <= -251000.0f && x <= 18800.0f && !(x < 18000.0f))) {
                out->mode = 5;
                pos[0] = 18000.0f;
                pos[1] = -2227.0f;
                pos[2] = -254400.0f;
                pos[3] = 1.0f;
                dir[0] = 0.0f;
                dir[1] = 1.0f;
                dir[2] = 0.0f;
                dir[3] = 0.0f;
            }
            break;
        }
        break;
    case 0xB:
        switch (room) {
        case 1:
            func_001A61B0(&v1);
            if (!(v1.v[2] <= 20000.0f)) {
                out->mode = 5;
            }
            break;
        case 0xF:
            if (func_002841A0() != 0) {
                out->mode = 6;
            }
            break;
        case 0x33:
            if (func_002841A0() != 0) {
                out->mode = 6;
            }
            break;
        case 0x42:
            if (func_002841A0() == 0) {
                out->mode = 9;
            }
            break;
        }
        break;
    case 0xC:
        switch (room) {
        case 1:
            out->mode = 3;
            break;
        case 5:
            if (func_002841A0() != 0) {
                out->mode = 3;
            }
            break;
        case 9:
            out->mode = 9;
            break;
        case 0x15:
            if (func_002841A0() == 0) {
                out->mode = 5;
                pos[0] = -100500.0f;
                pos[1] = -1200.0f;
                pos[2] = -60400.0f;
            }
            break;
        case 0x19:
            break;
        case 0x1D:
            m = D_003FF780;
            if (m->pos[0] < -58800.0f && !(m->pos[0] <= -61370.0f) && m->pos[2] < 20980.0f &&
                !(m->pos[2] <= 18430.0f)) {
                out->mode = 5;
            }
            break;
        case 0x21:
            if (n == 2) {
                out->mode = 3;
            }
            break;
        case 0x3F:
            func_001AE160(id, 0);
            break;
        case 0x4B:
            func_001A61B0(&v2);
            if (v2.v[1] < -1500.0f) {
                out->mode = 5;
                pos[0] = 60000.0f;
                pos[1] = -1400.0f;
                pos[2] = -60000.0f;
            }
            break;
        case 0x5B:
            out->mode = 4;
            break;
        }
        break;
    case 0xD:
        switch (room) {
        case 5:
        case 9:
            func_001AE160(id, 0);
            break;
        }
        break;
    }
}
