typedef struct { float f[5]; } T5;
extern T5 D_003A2620;
int func_00144AD0();

float func_00270CF0(void) {
    T5 loc = D_003A2620;
    return loc.f[func_00144AD0(&loc)];
}
