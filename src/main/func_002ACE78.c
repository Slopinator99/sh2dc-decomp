/* CC: ee-gcc -O2 -G0 */
struct Cb { int func, arg; };
extern struct Cb D_01F20F40;
extern int D_003B1240;
void func_002ACE38(int);
void func_002ACF38(void);
int func_002B1AE0(void);
void func_002B1B28(void);
void func_002ACE68(void);
int func_002ACE78(int func, int arg)
{
    struct Cb *cb = &D_01F20F40;
    int old;

    func_002ACE38(0x1B);
    if (D_003B1240 == 0)
        func_002ACF38();
    func_002B1AE0();
    old = cb->func;
    cb->arg = arg;
    cb->func = func;
    func_002B1B28();
    func_002ACE68();
    return old;
}
