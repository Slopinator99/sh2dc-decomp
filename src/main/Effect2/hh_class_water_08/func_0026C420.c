/* Water08_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_08.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water08_Grid_Work_Initialize(int p0) {
    memset(p0 + 0x6C0, 0, 0x100);
    memset(p0 + 0x7C0, 0, 0x240);
    memset(p0 + 0xA00, 0, 0x3F0);
    memset(p0 + 0xDF0, 0, 0x160);
    memset(p0 + 0xF50, 0, 0x240);
    memset(p0 + 0x1190, 0, 0x378);
    memset(p0 + 0x1508, 0, 0x1A4);
}
