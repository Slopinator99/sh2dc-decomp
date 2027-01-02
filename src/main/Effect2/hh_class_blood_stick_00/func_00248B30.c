/* BloodStick00_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_blood_stick_00.c, beta debug symbols, exact) */
#include "Effect2/hh_class_blood_stick_00.h"

int BloodStick00_Object_Initialize(HH_Object_Blood_Stick_00 *pThis, ImpactQueue_Element *pElement) {
    *(int *)&pThis->Timer = 0;
    pThis->FootMark_Kind = (char)pElement->Option.Int_Value[0];
    pThis->Character_ID = (char)pElement->Option.Int_Value[1];
    return 1;
}
