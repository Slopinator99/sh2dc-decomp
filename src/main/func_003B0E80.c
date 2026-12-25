/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing --as296 */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef struct { u16 target; u16 start; s32 id; void *func; void *arg; s32 gp; } Alarm;
typedef struct { s32 id; void *func; } Entry;
extern s32 D_80076700; extern u64 D_80076708; extern Entry D_80076710[6]; extern Alarm D_80076740[64];
#define T3_COUNT (*(volatile u32 *)0xB0001800)
#define T3_MODE (*(volatile u32 *)0xB0001810)
#define T3_COMP (*(volatile u32 *)0xB0001820)
s32 func_00076038(s32, s32); s32 func_00076058(s32, s32); void func_00076460(s32); void func_00076680(void *, void *, s32, s32, void *);
void func_003B0E80(void) { Alarm al; s32 i; s32 g; for (i = 0; i < D_80076700; i++) if (D_80076740[0].target != D_80076740[i].target) { func_00076460(D_80076740[i].target); break; } do { al = D_80076740[0]; D_80076700--; for (i = 0; i < D_80076700; i++) D_80076740[i] = D_80076740[i + 1]; __asm__ volatile("move %0, $28" : "=r"(g)); __asm__ volatile("move $28, %0" : : "r"(al.gp)); D_80076708 &= ~((u64)1 << al.id); func_00076680((void *)0x82000, al.func, al.id, al.target, al.arg); __asm__ volatile("move $28, %0" : : "r"(g)); } while (D_80076700 > 0 && al.target == D_80076740[0].target); if (D_80076700 > 0) func_00076460(D_80076740[0].target); else T3_MODE = 0x483; __asm__ volatile("sync\n\tei"); }
