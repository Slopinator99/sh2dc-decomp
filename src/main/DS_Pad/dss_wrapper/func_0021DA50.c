/* DSS_Wrapper_ActuaterData_Send (src/DS_Pad/dss_wrapper.c, beta debug symbols, exact) */
extern unsigned char D_00375DD0[];

int DSS_Wrapper_ActuaterData_Send(int a0, int a1, unsigned char a2) {
    int i = a0 * 6;

    D_00375DD0[i + a1] = a2;
    return 1;
}
