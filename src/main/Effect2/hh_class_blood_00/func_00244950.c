/* CFLAGS: -O2,p */
/* Blood00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_blood_00.c, beta debug symbols) */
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
unsigned int rand(void);   /* rand */
float fmodf(float a, float b);  /* fmodf */

int Blood00_Object_Initialize(HH_Object *o) {
    float rad_omega;
    float rad;

    o->Vertex_Kind = rand() % 5;
    o->Scale_Kind = rand() % 5;
    o->time = 0.0f;
    o->Motion_Step = 0;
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
    return 1;
}
