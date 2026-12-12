/* CFLAGS: -O2,p */
/* blood_02 object initialisation; unnamed, placed by address among the src/Effect2/hh_class_blood_02.c functions */
typedef struct {
    char pad00[0x12];
    unsigned char x12;   /* 0x12 */
    unsigned char x13;   /* 0x13 */
    char pad14;
    unsigned char x15;   /* 0x15 */
    char pad16[2];
    float time;          /* 0x18 */
    float rot;           /* 0x1C */
} HH_Object;
typedef struct {
    char pad00[0x3C];
    int x3C;             /* 0x3C */
} HH_Element;
unsigned int func_0029A248(void);   /* rand */
float func_002A48A8(float a, float b);  /* fmodf */

int func_00245C70(HH_Object *o, HH_Element *el) {
    float rad_omega;
    float rad;

    if (el->x3C != 0) {
        o->time = 60.0f;
    } else {
        o->x12 = (unsigned)(unsigned char)func_0029A248() % 4;
        o->x13 = func_0029A248() % 5;
        o->time = 0.0f;
        rad_omega = 0.017453292f * ((int)func_0029A248() % 360);
        if (!(rad_omega <= 0.0f)) {
            rad = func_002A48A8(rad_omega, 6.2831855f);
            if (!(rad <= 3.1415927f)) {
                rad -= 6.2831855f;
            }
        } else {
            rad = func_002A48A8(rad_omega, -6.2831855f);
            if (rad < -3.1415927f) {
                rad += 6.2831855f;
            }
        }
        o->rot = rad;
    }
    o->x15 = 0;
    return 1;
}
