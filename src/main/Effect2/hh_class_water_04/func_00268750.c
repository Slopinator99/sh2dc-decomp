/* Water04_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_04.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water04_Grid_Work_Initialize(int p0) {
    memset(p0 + 0xD50, 0, 0x260);
    memset(p0 + 0xFB0, 0, 0x150);
    memset(p0 + 0x1100, 0, 0x260);
    memset(p0 + 0x1360, 0, 0x280);
    memset(p0 + 0x15E0, 0, 0x1C8);
    memset(p0 + 0x17A8, 0, 0x1E0);
    memset(p0 + 0x1988, 0, 0xF0);
}
