typedef struct { float f[5]; } T5;
extern T5 D_00374700;
int func_00144AD0();
void func_00146BD0();

void func_00213F80(int a0) {
    T5 loc = D_00374700;
    func_00146BD0(a0, *(int *)&loc.f[func_00144AD0(&loc)]);
}

