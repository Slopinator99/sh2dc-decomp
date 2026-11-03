/* sh2gfw_Check_VuCounter (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
extern int D_002D6EE4;

int func_00186A00(int a) {
    if (D_002D6EE4 == a) {
        return 1;
    }
    D_002D6EE4 = a;
    return 0;
}
