/* DSS_Wrapper_DualShock2_Send_ActuaterLV_Claer (src/DS_Pad/dss_wrapper.c, beta debug symbols, exact) */
extern unsigned char D_00375DD0[];

void func_0021DB30(int a0, int a1) {
    int i = a0 * 6;

    D_00375DD0[i + a1] = 0;
}
