/* sh2gfw_ForceOn_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, fill) */

int func_0017BB80();
void func_0017C970(float x);
int func_001849B0();
void func_002841B0();
void func_00284540();
extern short D_003A7EA8;
extern short D_003A7EAA;
extern float D_003A7EE0;
extern unsigned int D_011377FC;

void func_00284540(void) {
    if ((func_001849B0() == 0) || (func_0017BB80() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    func_002841B0();
    D_003A7EA8 = D_003A7EAA;
    func_0017C970(1.0f);
    D_003A7EE0 = 0.0f;
}
