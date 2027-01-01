/* CFLAGS: -O2,p */
/* Ground impact post placed by address before HH_Effect_Object_Ground_Impact_Post_forEnemy (src/Effect2/hh_class_object_execute.c) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    int kind;     /* 0x00 */
    int a;        /* 0x04 */
    int b;        /* 0x08 */
    int pad0C;
    float v0[4];  /* 0x10 */
    float v1[4];  /* 0x20 */
    float f;      /* 0x30 */
    int pad34;
    int x38;      /* 0x38 */
    int x3C;      /* 0x3C */
} Desc;
typedef struct {
    int hit;      /* 0x00 */
    int pad04[4];
    float y;      /* 0x14 */
    int pad18[10];
} HitInfo;
void func_002BDE38(float *dst, float *src);
void *HH_Effect_Object_Infomeation_Get(void);
void ImpactDescriptor_Post(void *mgr, Desc *desc);
int RoomNameJms(void);
void func_00298670(void *p, int c, int n);              /* memset */
void func_002BDDA8(Vec4 *d, Vec4 *a, float *b);         /* add */
void clCheckHitEyesOnlyFloor(HitInfo *h, int a, float *from, Vec4 *to);
extern unsigned int D_011377EC;
extern Vec4 D_0039B110;

void func_0024CA30(float *p0, float *p1, int x, int y) {
    int room;
    int post;
    int ground;
    int other;
    Desc d;
    HitInfo hit;
    Vec4 to;

    room = RoomNameJms();
    post = 0;
    ground = 0;
    other = 0;
    d.a = 0;
    d.b = 0;
    func_002BDE38(d.v0, p0);
    func_002BDE38(d.v1, p1);
    switch (room) {
    case 0xAB:
        if (!(p0[1] <= -10.0f) || !(p1[1] <= -10.0f)) {
            ground = 1;
        }
        break;
    case 0xB8:
        if ((D_011377EC >> 22) & 1) {
            ground = 1;
        }
        break;
    case 0x63:
    case 0x62:
    case 0x80:
    case 0x85:
    case 0x7A:
    case 0x7C:
    case 0x7E:
    case 0x82:
    case 0xB6:
    case 0xB7:
    case 0xB9:
    case 0x21:
    case 0x25:
    case 0x26:
    case 0x6A:
        ground = 1;
        break;
    default:
        other = 1;
        break;
    }
    if (ground) {
        post = 1;
        d.kind = 2;
        d.v0[1] -= 50.0f;
        d.v1[1] -= 50.0f;
    }
    if (other) {
        to = D_0039B110;
        func_00298670(&hit, 0, sizeof(hit));
        post = 1;
        func_002BDDA8(&to, &to, d.v0);
        clCheckHitEyesOnlyFloor(&hit, 0, d.v0, &to);
        if (hit.hit == 1) {
            d.v0[1] = d.v1[1] = hit.y;
        }
        d.kind = 1;
    }
    if (post) {
        d.x38 = x;
        d.x3C = y;
        ImpactDescriptor_Post(HH_Effect_Object_Infomeation_Get(), &d);
    }
}
