extern unsigned D_0064DE10;
extern unsigned D_0064DE1C;
extern float D_0064DDEC;
extern int D_0064DE20;
extern int D_0064DE24;
extern int D_0064DE28;
extern int D_0064DE2C;
int func_002C1CF0(float);

int *func_0017C880(void) {
    D_0064DE20 = D_0064DE24 = D_0064DE28 = func_002C1CF0((float)D_0064DE10 * D_0064DDEC);
    D_0064DE2C = func_002C1CF0((float)D_0064DE1C * D_0064DDEC);
    return &D_0064DE20;
}
