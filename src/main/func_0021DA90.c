/* DSS_Wrapper_DualShock2_Sequencer (src/DS_Pad/dss_wrapper.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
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
