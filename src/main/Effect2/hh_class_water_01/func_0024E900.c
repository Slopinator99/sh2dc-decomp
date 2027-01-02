/* Water01_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_01.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water01_Grid_Work_Initialize(int p0) {
    memset(p0 + 0x6C0, 0, 0x364);
    memset(p0 + 0xA24, 0, 0x2BC);
    memset(p0 + 0xCE0, 0, 0x1DC);
    memset(p0 + 0xEBC, 0, 0x16C);
    memset(p0 + 0x1028, 0, 0x364);
}
