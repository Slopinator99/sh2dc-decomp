/* CC: ee-gcc -O2 -G0 */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef struct { u16 target; u16 start; s32 id; void *func; void *arg; s32 gp; } Alarm;
typedef struct { s32 id; void *func; } Entry;
extern s32 D_80076700; extern u64 D_80076708; extern Entry D_80076710[6]; extern Alarm D_80076740[64];
#define T3_COUNT (*(volatile u32 *)0xB0001800)
#define T3_MODE (*(volatile u32 *)0xB0001810)
#define T3_COMP (*(volatile u32 *)0xB0001820)
s32 func_00076038(s32, s32); s32 func_00076058(s32, s32); void func_00076460(s32); void func_00076680();
s32 func_003B0A50(s32 now, s32 t) { s32 i, j; for (i = 0; i < D_80076700; i++) { if (t < func_00076038(now, D_80076740[i].target)) { for (j = D_80076700 - 1; i <= j; j--) D_80076740[j + 1] = D_80076740[j]; break; } } return i; }
