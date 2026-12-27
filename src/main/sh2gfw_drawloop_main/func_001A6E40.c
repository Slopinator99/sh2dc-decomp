/* kari_drawloop_main_2dSYNC (src/sh2gfw_drawloop_main.c, beta debug symbols, fill) */
#include "version.h"
int func_00242580(void);
void func_0017E100(void);
void func_001DA6E0(void);
void GSFilterExec4NextLoop(int);
void d2sSync(int, int);
void d1sSync(int, int);

void kari_drawloop_main_2dSYNC(void) {
#ifndef VERSION_2001
    if (func_00242580() != 0) {
        func_0017E100();
    }
#endif
    func_001DA6E0();
    GSFilterExec4NextLoop(0);
    d2sSync(0, -1);
    d1sSync(0, -1);
}
