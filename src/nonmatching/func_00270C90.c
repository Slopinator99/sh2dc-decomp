typedef struct { float f[5]; } T5;
extern T5 D_003A2600;
int func_00144AD0();
void func_00146BD0();

void func_00270C90(int a0) {
    T5 loc = D_003A2600;
    func_00146BD0(a0, *(int *)&loc.f[func_00144AD0(&loc)]);
}

