/* BloodStick00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_blood_stick_00.c, beta debug symbols, exact) */
#include "Effect2/hh_class_blood_stick_00.h"


int BloodStick00_Object_Initialize(int a0, int a1) {
    *(int *)&((HH_Object_Blood_Stick_00 *)a0)->Timer = 0;
    ((HH_Object_Blood_Stick_00 *)a0)->FootMark_Kind = *(char *)(a1 + 56);
    ((HH_Object_Blood_Stick_00 *)a0)->Character_ID = *(char *)(a1 + 60);
    return 1;
}
