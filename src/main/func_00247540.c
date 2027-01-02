/* BloodPool00_Initialize: a name of ours, the original name is not known */
#include "Effect2/hh_class_blood_pool_phenomenon_00.h"
unsigned rand();

int BloodPool00_Initialize(char *a0) {
    *(int *)&((HH_Object_Blood_Pool_Phenomenon_00 *)a0)->Timer = 0;
    ((HH_Object_Blood_Pool_Phenomenon_00 *)a0)->Time_Table_Index = rand() % 5;
    ((HH_Object_Blood_Pool_Phenomenon_00 *)a0)->Post_Count = 0;
    return 1;
}
