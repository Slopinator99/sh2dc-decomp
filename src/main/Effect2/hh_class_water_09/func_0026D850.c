/* Water09_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_09.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water09_Grid_Work_Initialize(int p0) {
    memset(p0 + 0x6C0, 0, 0x320);
    memset(p0 + 0x9E0, 0, 0x280);
    memset(p0 + 0xC60, 0, 0x1E0);
}
