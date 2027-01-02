/* CFLAGS: -O2,p */
/* Blood02_Initialize: a name of ours, the original name is not known */
/* blood_02 object initialisation; unnamed, placed by address among the src/Effect2/hh_class_blood_02.c functions */
typedef struct {
    char pad00[0x12];
    unsigned char Vertex_Kind;   /* 0x12 */
    unsigned char Scale_Kind;   /* 0x13 */
    char pad14;
    unsigned char Motion_Step;   /* 0x15 */
    char pad16[2];
    float time;          /* 0x18 */
    float rot;           /* 0x1C */
} HH_Object;
typedef struct {
    char pad00[0x3C];
    int x3C;             /* 0x3C */
} HH_Element;
unsigned int rand(void);   /* rand */
float fmodf(float a, float b);  /* fmodf */

int Blood02_Initialize(HH_Object *o, HH_Element *el) {
    float rad_omega;
    float rad;

    if (el->x3C != 0) {
        o->time = 60.0f;
    } else {
        o->Vertex_Kind = (unsigned)(unsigned char)rand() % 4;
        o->Scale_Kind = rand() % 5;
        o->time = 0.0f;
        rad_omega = 0.017453292f * ((int)rand() % 360);
        if (!(rad_omega <= 0.0f)) {
            rad = fmodf(rad_omega, 6.2831855f);
            if (!(rad <= 3.1415927f)) {
                rad -= 6.2831855f;
            }
        } else {
            rad = fmodf(rad_omega, -6.2831855f);
            if (rad < -3.1415927f) {
                rad += 6.2831855f;
            }
        }
        o->rot = rad;
    }
    o->Motion_Step = 0;
    return 1;
}
