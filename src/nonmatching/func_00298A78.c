/* CC: ee-gcc -O1 -G8 */


void func_00298A78(int a0) {
    int a1;
    int v1;
    a1 = 0;
    if ((a0 & 0xffff0000) != 0) goto L00298A90;
    a1 = 16;
    a0 = (a0 << 16);
L00298A90:
    if ((a0 & 0xff000000) != 0) goto L00298AA8;
    a1 = (a1 + 8);
    a0 = (a0 << 8);
L00298AA8:
    if ((a0 & 0xf0000000) != 0) goto L00298AC0;
    a1 = (a1 + 4);
    a0 = (a0 << 4);
L00298AC0:
    if ((a0 & 0xc0000000) != 0) goto L00298AD8;
    a1 = (a1 + 2);
    a0 = (a0 << 2);
L00298AD8:
    v1 = 0x40000000;
    if (a0 < 0) goto L00298AF0;
    a1 = (a1 + 1);
    if ((a0 & v1) == 0) goto L00298AF4;
L00298AF0:
L00298AF4:
    return;
}
