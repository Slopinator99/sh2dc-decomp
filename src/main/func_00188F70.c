/* sh2gfw_Delete_BlockLocal (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
extern char D_00E82D80[];
extern char D_00E56400[];
void func_00188A20();
void func_0017B5D0();

void func_00188F70(int a0) {
    char *s = D_00E82D80 + a0 * 0xC90;

    func_00188A20(D_00E56400, s);
    func_0017B5D0(s, 0xC9);
}
