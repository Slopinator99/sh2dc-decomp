/* map_DATA_LOAD (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
void func_00134BE0();
void func_0013D2E0();
void func_0013D330();
void func_0017B5D0();
void func_00188650();
int func_00188770();
void func_00188AB0();
void func_001A6B00();
int func_00264E40();
void func_00265050();
int func_0027C0D0();
void* func_0027C140();
extern char D_00E82B30[];
typedef struct {
    u8 pad[0xC90];
} MapData;
extern MapData D_00E82D80[4];
s32 func_002414A0();

void func_001A6B00(void) {
    s32 temp_v0;
    s32 var_s0;
    s8 *temp_s1;

    func_00264E40(1, 0, NULL, 0);
    func_00265050();
    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        func_00188650(&D_00E82D80[var_s0]);
    }
    func_00188AB0();
    func_00134BE0();
    func_0013D2E0();
    func_0017B5D0(D_00E82B30, 0x25);
    func_0013D330();
    temp_s1 = func_0027C140();
    temp_v0 = func_0027C0D0();
    func_002414A0(temp_v0, 1);
    func_00188770(temp_v0, temp_s1);
}
