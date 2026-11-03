/* DSS_Wrapper_DualShock2_Send_ActuaterLV_Get (src/DS_Pad/dss_wrapper.c, beta debug symbols, exact) */
extern unsigned char D_00375DD0[];

int func_0021DB00(int a0, int a1) {
    int i = a0 * 6;

    return D_00375DD0[i + a1];
}
