extern int D_0120E160;
extern short D_0120E168;
extern short D_0120E164;
extern short D_0120E166;
extern int D_0120E16C;
extern int D_0120E170;
extern short D_01169080;
int func_001BE010();
int func_001BE0B0();

void func_0026EB60(int a0) {
    D_0120E160 = a0;
    D_0120E168 = 0;
    D_0120E164 = 0;
    D_0120E166 = 0;
    D_0120E16C = 0;
    D_0120E170 = 0;
    func_001BE010();
    D_01169080 = 64;
    func_001BE0B0(0x280, 0, 100);
}
