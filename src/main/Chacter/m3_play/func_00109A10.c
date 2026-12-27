/* CFLAGS: -O2,p */
/* DATA: 0x2D1C90 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; s16 kind; } P;
extern s32 D_003FF8B4; extern u8 D_01236254;
void func_00120080(P *, s32); s32 func_001849B0(void); s32 func_001B3B40(void); void func_00126F70(P *, f32, f32); void func_00126FA0(P *, f32, f32);
#define ROWS V2001(4, 3)
#define ROW(...) __VA_ARGS__
void func_00109A10(P *p) {
    s32 env;
    f32 lf[ROWS][5] = {
        { 7.0f, 7.0f, 6.0f, 4.5f, 4.0f }, { 5.0f, 5.0f, 3.8f, 3.0f, 2.8f }, { 3.0f, 3.0f, 1.8f, 1.5f, 1.3f }, V2001(ROW({ 6.0f, 6.0f, 5.0f, 4.0f, 3.0f }), ) };
    f32 lr[ROWS][5] = {
        { 7.0f, 7.0f, 6.0f, 4.5f, 4.0f }, { 5.0f, 5.0f, 3.8f, 3.0f, 2.8f }, { 3.0f, 3.0f, 1.8f, 1.5f, 1.3f }, V2001(ROW({ 6.0f, 6.0f, 5.0f, 4.0f, 3.0f }), ) };
    f32 ff[ROWS][5] = {
        { 0.5f, 0.5f, 0.5f, 0.5f, 0.5f }, { 0.3f, 0.3f, 0.3f, 0.3f, 0.3f }, { 0.1f, 0.1f, 0.1f, 0.1f, 0.1f }, V2001(ROW({ 0.5f, 0.5f, 0.5f, 0.5f, 0.5f }), ) };
    f32 fr[ROWS][5] = {
        { 6.5f, 6.5f, 5.0f, 3.0f, 2.5f }, { 4.5f, 4.5f, 3.8f, 3.3f, 2.8f }, { 3.0f, 3.0f, 2.3f, 2.0f, 1.5f }, V2001(ROW({ 5.0f, 5.0f, 4.0f, 3.0f, 2.0f }), ) };
    switch (D_003FF8B4) {
    case 0xAC:
    case 0xAE:
        env = 0;
        func_00120080(p, 1);
        break;
    default:
        if (func_001849B0() == 0) {
            env = 0;
            func_00120080(p, 1);
        } else if (func_001B3B40()) {
            env = 1;
            func_00120080(p, 1);
        } else {
            env = 2;
            func_00120080(p, 0);
        }
        break;
    }
#ifndef VERSION_2001
    if (p->kind == 0x10E) {
        func_00120080(p, 1);
        if (func_001849B0() == 0) {
            env = 0;
            func_00120080(p, 1);
        } else {
            env = 3;
        }
    }
#endif
    func_00126F70(p, lf[env][D_01236254], lr[env][D_01236254]);
    func_00126FA0(p, ff[env][D_01236254], fr[env][D_01236254]);
}
