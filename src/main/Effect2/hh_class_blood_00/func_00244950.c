/* CFLAGS: -O2,p */
/* Object_Initialize (src/Effect2/hh_class_blood_00.c, beta debug symbols) */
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
unsigned int func_0029A248(void);   /* rand */
float func_002A48A8(float a, float b);  /* fmodf */

int func_00244950(HH_Object *o) {
    float rad_omega;
    float rad;

    o->x12 = func_0029A248() % 5;
    o->x13 = func_0029A248() % 5;
    o->time = 0.0f;
    o->x15 = 0;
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
    return 1;
}
