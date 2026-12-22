/* CFLAGS: -O2,p */
/* Particle_Motion (src/Effect2/hh_class_flame_03.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x2C];
    float x2C;  /* 0x2C */
    float age;  /* 0x30 */
    float x34;  /* 0x34 */
    float x38;  /* 0x38 */
    float life; /* 0x3C */
} Particle;
typedef struct {
    char pad0[0x14];
    float x14;  /* 0x14 */
    char pad18[4];
    float x1C;  /* 0x1C */
    float x20;  /* 0x20 */
} ParticleCfg;
void func_00289410(Particle *p, ParticleCfg *c, void *o);
void func_00289840(Particle *p, void *o);
void func_002BDDF0(void *d, void *s, float f);

void func_002896B0(Particle *p, ParticleCfg *c, void *o, float scale) {
    float rise;
    float b;
    float a;
    float inv;

    if (p->age > p->life) {
        func_00289410(p, c, o);
        p->life *= scale;
        func_002BDDF0(p, p, scale);
    }
    rise = 0.25f * p->life;
    inv = 1.0f / p->life;
    b = 1.0f - p->age * inv;
    if (p->age < rise) {
        a = p->age / rise;
    } else {
        a = 1.0f - 1.3333334f * (inv * (p->age - rise));
    }
    func_00289840(p, o);
    if (p->x38 > 0.0f) {
        p->x38 = p->x38 + c->x14;
    }
    p->age += 0.033333335f;
    p->x2C = scale * (c->x1C * a);
    p->x34 = scale * (c->x20 * b);
}
