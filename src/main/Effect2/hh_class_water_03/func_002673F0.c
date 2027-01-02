/* Water03_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_03.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water03_Grid_Work_Initialize(int p0) {
    memset(p0 + 0xD50, 0, 0x1A0);
    memset(p0 + 0xEF0, 0, 0x2A0);
    memset(p0 + 0x1190, 0, 0x280);
    memset(p0 + 0x1410, 0, 0x4E0);
}
