/* Water07_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_07.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water07_Grid_Work_Initialize(int p0) {
    memset(p0 + 0xD50, 0, 0x640);
    memset(p0 + 0x1390, 0, 0x300);
    memset(p0 + 0x1690, 0, 0x150);
    memset(p0 + 0x17E0, 0, 0x380);
    memset(p0 + 0x1B60, 0, 0x150);
    memset(p0 + 0x1CB0, 0, 0x428);
    memset(p0 + 0x20D8, 0, 0x1E0);
}
