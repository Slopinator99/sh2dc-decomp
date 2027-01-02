/* Water15_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_15.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water15_Grid_Work_Initialize(int p0) {
    memset(p0 + 0x6C0, 0, 0x414);
    memset(p0 + 0xAD4, 0, 0x774);
    memset(p0 + 0x1248, 0, 0x444);
    memset(p0 + 0x168C, 0, 0x220);
}
