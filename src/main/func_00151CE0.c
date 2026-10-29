extern char D_002D3270[];
extern void func_00149FE0(int, int, int);

void func_00151CE0(int a, int b) {
    func_00149FE0(a, b, *(unsigned short *)(D_002D3270 + b * 4));
}
