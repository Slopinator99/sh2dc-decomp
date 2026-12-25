/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing --as296 */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef struct { u16 target; u16 start; s32 id; void *func; void *arg; s32 gp; } Alarm;
typedef struct { s32 id; void *func; } Entry;
extern s32 D_80076700; extern u64 D_80076708; extern Entry D_80076710[6]; extern Alarm D_80076740[64];
#define T3_COUNT (*(volatile u32 *)0xB0001800)
#define T3_MODE (*(volatile u32 *)0xB0001810)
#define T3_COMP (*(volatile u32 *)0xB0001820)
s32 func_00076038(s32, s32); s32 func_00076058(s32, s32); void func_00076460(s32); void func_00076680(void *, void *, s32, s32, void *);
s32 func_003B0C98(s32 id) { s32 i, j, t; s32 r = -1; if (D_80076700 > 0) for (i = 0; i < D_80076700; i++) { if (id == D_80076740[i].id) { if (D_80076740[i].target == T3_COMP && (*(volatile u32 *)0x1000F000 & 0x1000)) return -1; t = D_80076740[i].start; for (j = i; j < D_80076700 - 1; j++) D_80076740[j] = D_80076740[j + 1]; D_80076700--; D_80076708 &= ~((u64)1 << id); if (i == 0) func_00076460(D_80076740[0].target); if (D_80076700 == 0) T3_MODE = 0x83; r = func_00076038(t, T3_COUNT) - t; break; } } __asm__ volatile("sync"); return r; }
