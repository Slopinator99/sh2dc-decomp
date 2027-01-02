/* CFLAGS: -O2,p */
/* Object_Monitor (src/Effect2/hh_class_blood_stick_00.c, beta debug symbols, exact) */

#include "Effect2/hh_class_blood_stick_00.h"
#include "sh2_types.h"
int Object_Monitor(HH_Object_Blood_Stick_00 *pThis, ImpactQueue_Element *pMon) {
    int result = 0;

    if (pMon->Option.Float_Value[0] != 0.0f) {
        if (pMon->Option.Float_Value[0] > 0.0f && pThis->Leftover < 10) {
            pThis->Leftover += (signed char)(unsigned char)pMon->Option.Float_Value[0];
        }
        if (pMon->Option.Float_Value[0] < 0.0f && pThis->Leftover > 0) {
            pThis->Leftover--;
            result = 1;
        }
        pMon->Option.Float_Value[0] = 0.0f;
    }
    return result;
}
