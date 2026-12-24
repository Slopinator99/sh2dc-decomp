/* CFLAGS: -O2,p */
/* SetBloodSprayGravityParam, SetBloodSprayObjectPos (src/Effect/ef_stage.c, beta debug symbols, exact) */
/* One file: SetBloodSprayObjectPos's float-argument load order only comes out right after its real predecessor. */
typedef short s16; typedef unsigned short u16; typedef float f32;
typedef struct { s16 u0, u2; s16 p4[4]; s16 uC; } D;
typedef struct { u16 kind; char p2[0x1E]; f32 pos[4]; char p30[0x28]; D *d; } O;

f32 EFCTGetPassingTimePerFrame(void);
f32 shSway1f(f32, f32);

static inline f32 gravity(f32 t) {
    return 35.0f * t * t;
}

void SetBloodSprayGravityParam(O *o) {
    f32 *y;
    f32 t = (o->d->u2 + 1) * EFCTGetPassingTimePerFrame();

    /* contrived: only the pointer assignment here gives SetBloodSprayObjectPos its load order */
    *(y = &o->pos[1]) += gravity(t);
}

static inline int last(O *o) {
    return o->d->u2 == o->d->uC;
}

void SetBloodSprayObjectPos(O *o) {
    if (last(o)) {
        switch (o->kind) {
        case 0:
            o->pos[0] = 0.0f;
            o->pos[1] = 0.0f;
            break;
        case 1:
            o->pos[0] = shSway1f(-20.0f, 20.0f);
            o->pos[1] = shSway1f(20.0f, 20.0f);
            break;
        case 2:
            o->pos[0] = shSway1f(20.0f, 20.0f);
            o->pos[1] = shSway1f(20.0f, 20.0f);
            break;
        case 3:
            o->pos[0] = shSway1f(-10.0f, 10.0f);
            o->pos[1] = shSway1f(20.0f, 20.0f);
            break;
        case 4:
            o->pos[0] = shSway1f(10.0f, 10.0f);
            o->pos[1] = shSway1f(20.0f, 20.0f);
            break;
        }
    }
}
