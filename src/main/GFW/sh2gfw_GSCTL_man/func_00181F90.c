typedef unsigned int u32; typedef unsigned short u16;
extern u32 *D_00E754B4;
void func_00181F90(short *a0) {
    u32 *p = D_00E754B4;
    u16 n = (a0[0] & 0x7FFF) + 1;
    p[0] = n | 0x30000000;
    p[1] = (u32)a0 & 0x7FFFFFFF;
    p[2] = 0;
    p[3] = 0;
    p[3] = n | 0x50000000;
    D_00E754B4 = p + 4;
}
