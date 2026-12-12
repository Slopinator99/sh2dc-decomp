/* CFLAGS: -O2,p */
/* Object_Monitor (src/Effect2/hh_class_blood_stick_00.c, beta debug symbols, exact) */
typedef struct {
    char pad0[0x19];
    signed char Count; /* 0x19 */
} HH_Object_Blood_Stick_00;
typedef struct {
    char pad0[0x30];
    float Value; /* 0x30 */
} HH_Monitor;

int Object_Monitor(HH_Object_Blood_Stick_00 *pThis, HH_Monitor *pMon) {
    int result = 0;

    if (pMon->Value != 0.0f) {
        if (pMon->Value > 0.0f && pThis->Count < 10) {
            pThis->Count += (signed char)(unsigned char)pMon->Value;
        }
        if (pMon->Value < 0.0f && pThis->Count > 0) {
            pThis->Count--;
            result = 1;
        }
        pMon->Value = 0.0f;
    }
    return result;
}
