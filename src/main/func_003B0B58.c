/* CC: ee-gcc -O2 -G0 */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef struct { s32 id_; void *func_; } Entry_; typedef void (*FN)(s32, u16, void *, void *);
typedef struct { u16 target; u16 start; s32 id; void * func; char * arg; s32 gp; } Alarm;
typedef struct { s32 id; void *func; } Entry;
extern s32 D_80076700; extern u64 D_80076708; extern Entry D_80076710[6]; extern Alarm D_80076740[64];
#define T3_COUNT (*(volatile u32 *)0xB0001800)
#define T3_MODE (*(volatile u32 *)0xB0001810)
#define T3_COMP (*(volatile u32 *)0xB0001820)
s32 func_00076038(s32, s32); s32 func_00076058(s32, s32); void func_00076460(s32); void func_00076680();
static __inline__ s32 newid(void) { s32 i; for (i = 0; i < 64; i++) if (!((D_80076708 >> i) & 1)) { D_80076708 |= (u64)1 << i; return i; } return -1; }
s32 func_003B0B58(u16 d, void *f, void *a) { s32 id, n; s32 g; s32 now; u32 t = d; now = T3_COUNT; t += now; if (D_80076700 >= 64) return -1; id = newid(); if (id < 0) return id; __asm__ volatile("move %0, $28" : "=r"(g)); n = func_00076058(now, t); { s32 q; D_80076740[n].target = t; D_80076740[n].start = now; D_80076740[n].id = id; q = D_80076740[0].target; D_80076740[n].func = (void *)f; D_80076740[n].arg = (char *)a; D_80076740[n].gp = g; ++D_80076700; func_00076460(q); return D_80076740[n].id; } }
