/* CFLAGS: -O2,p */
/* HH_Class_Blood_04 (src/Effect2/hh_class_blood_04.c, beta debug symbols, exact) */
typedef float f32;
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    int Step;      /* 0x10 */
    int pad14;
    f32 Timer;     /* 0x18 */
} Object;
typedef struct {
    char pad0[0x14];
    f32 y;         /* 0x14 */
} Arg;

void func_002878F0(void);
void func_002879D0(float t, Object *p, Arg *a, Vec4 *out);
void func_00287A50(Object *p, Arg *a);
void func_00287C30(Object *p, Arg *a, Vec4 *v);

unsigned int HH_Class_Blood_04(void *pBlock, Arg *a) {
    unsigned int result = 1;
    Object *pThis = pBlock;
    Vec4 v;
    Vec4 w;

    switch (pThis->Step) {
    case 0:
        func_002878F0();
        pThis->Step++;
        break;
    case 1:
        func_002879D0(pThis->Timer, pThis, a, &v);
        func_00287A50(pThis, a);
        if (v.v[1] + a->y > 0.0f) {
            pThis->Step = 2;
            pThis->Step = 3;
        }
        func_00287C30(pThis, a, &v);
        pThis->Timer += 0.016666668f;
        break;
    case 2:
        func_002879D0(pThis->Timer, pThis, a, &w);
        w.v[1] = -a->y;
        func_00287C30(pThis, a, &w);
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
