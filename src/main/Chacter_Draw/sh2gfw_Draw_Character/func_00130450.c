/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct { u8 a[16], b[16]; f32 f[6]; } W; extern W D_004C1010; 

extern f32 D_002D6B38;

extern f32 D_010F6C10;





void func_001A61B0(void *);
void func_0017BB30(void *);
static inline f32 nrm(register f32 a) { register f32 r; asm { ASM_NOREORDER
 lui t7, 0x3f80
 mtc1 t7, r
 rsqrt.s r, r, a
 ASM_REORDER
 } return r; }
static inline f32 ss(f32 a, f32 b) { return a * a + b * b; } static inline f32 sp(f32 *a, f32 *b) { return *a * *a + *b * *b; } static inline f32 nr2(f32 a, f32 b) { return nrm(a * a + b * b); } static inline f32 nr3(f32 a, f32 b) { return a * nrm(b * b + a * a); }
void func_00130450(void) {  func_001A61B0(D_004C1010.a); func_0017BB30(D_004C1010.b); D_004C1010.f[0] = D_002D6B38; D_004C1010.f[1] = D_010F6C10; D_004C1010.f[2] = 2048.0f; D_004C1010.f[3] = D_004C1010.f[1] * nrm(D_004C1010.f[2] * D_004C1010.f[2] + D_004C1010.f[1] * D_004C1010.f[1]); D_004C1010.f[4] = 768.0f; D_004C1010.f[5] = D_004C1010.f[1] * nrm(D_004C1010.f[4] * D_004C1010.f[4] + D_004C1010.f[1] * D_004C1010.f[1]); }
