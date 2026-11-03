/* Get_DemoOrPresetAmbient (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
extern short D_00E55CDA;
extern char D_002D6C30[];
extern char D_00E55D40[];

void func_002BDE38(int, char *);

void Get_DemoOrPresetAmbient(int a0) {
    if (D_00E55CDA == 0) {
        func_002BDE38(a0, D_002D6C30);
    } else {
        func_002BDE38(a0, D_00E55D40);
    }
}
