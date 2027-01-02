/* Water06_Grid_Work_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Grid_Work_Initialize (src/Effect2/hh_class_water_06.c, beta debug symbols, exact) */
extern void memset(int, int, int);

void Water06_Grid_Work_Initialize(int p0) {
    memset(p0 + 0x6C0, 0, 0x400);
    memset(p0 + 0xAC0, 0, 0x480);
    memset(p0 + 0xF40, 0, 0x300);
    memset(p0 + 0x1240, 0, 0x2A0);
    memset(p0 + 0x14E0, 0, 0x2C0);
    memset(p0 + 0x17A0, 0, 0x360);
    memset(p0 + 0x1B00, 0, 0x2A0);
    memset(p0 + 0x1DA0, 0, 0x260);
}
