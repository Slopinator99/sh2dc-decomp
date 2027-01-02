/* drawGetScaledColor: a name of ours, the original name is not known */
extern unsigned D_0064DE10;
extern unsigned D_0064DE1C;
extern float D_0064DDEC;
extern int D_0064DE20;
extern int D_0064DE24;
extern int D_0064DE28;
extern int D_0064DE2C;
int fptoui(float);

int *drawGetScaledColor(void) {
    D_0064DE20 = D_0064DE24 = D_0064DE28 = fptoui((float)D_0064DE10 * D_0064DDEC);
    D_0064DE2C = fptoui((float)D_0064DE1C * D_0064DDEC);
    return &D_0064DE20;
}
