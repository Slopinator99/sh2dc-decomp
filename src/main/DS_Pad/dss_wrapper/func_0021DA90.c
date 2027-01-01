/* DSS_Wrapper_DualShock2_Sequencer (src/DS_Pad/dss_wrapper.c, beta debug symbols, exact) */
#include "types.h"

void DSR_Sequencer_Initialize();
void DSR_Sequencer();
void DSR_Sequence_Different_Time_Set(float Different_Time);
int DSS_Wrapper_AllActuaterData_RealSend_to_Peripheral();
void DSS_Wrapper_DualShock2_Sequencer();
extern s32 D_011F2690;
extern s32 D_011F2698;

void DSS_Wrapper_DualShock2_Sequencer(void) {
    if (D_011F2690 == 0) {
        if (D_011F2698 == 0) {
            DSR_Sequencer_Initialize();
            DSR_Sequence_Different_Time_Set(0.016666668f);
            D_011F2698 = 1;
        }
        DSR_Sequencer();
    }
    DSS_Wrapper_AllActuaterData_RealSend_to_Peripheral();
}
