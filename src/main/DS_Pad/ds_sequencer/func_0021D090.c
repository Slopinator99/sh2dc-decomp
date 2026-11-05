/* TotalActuaterLV_Keeper (src/DS_Pad/ds_sequencer.c, beta debug symbols, exact) */
extern char *D_00375DC0;

void TotalActuaterLV_Keeper(int a0, int a1, float f) {
    *(float *)(D_00375DC0 + a0 * 16 + a1 * 4) = f;
}
