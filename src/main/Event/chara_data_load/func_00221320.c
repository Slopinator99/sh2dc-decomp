/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { int file; char *addr; int size; } AdmSlot;
typedef struct { signed char ctgry; signed char state; short kind; AdmSlot s0; AdmSlot s1; AdmSlot s2; AdmSlot s3; } MemAdmin;
typedef struct { int x00; int x04; int x08; int x0C; int x10; } ModelParam;
typedef struct { char *addr; int size; int flag; } LoadSlot;
typedef struct Chara { char pad000[0x1DC]; struct Chara *next; } Chara;
extern MemAdmin D_011F2B40[]; extern LoadSlot D_011F26D0[8];
int func_002220F0(int kind); void func_00221B00(MemAdmin *admin_p, int del); int func_0025D8D0(int file);
void func_00182BC0(int id); void func_00175B70(void *p, int n); void func_001822C0(ModelParam *p);
void func_001822D0(ModelParam *p, char **a, char **b, char **c, char **d); void func_00182560(void); void func_00182710(void);
Chara *func_001D1790(void); void func_001D17A0(Chara *c);
char *func_00221320(int kind, int file, char *addr, int del) { ModelParam param[2]; int i; int j; char *old; Chara *c; i = func_002220F0(kind); old = D_011F2B40[i].s1.addr; if (del) { func_00221B00(&D_011F2B40[i], 2); for (j = 0; j < 8; j++) { if (D_011F26D0[j].addr == addr) { D_011F26D0[j].addr = 0; } } } else { for (j = 0; j < 8; j++) { if (D_011F26D0[j].addr == addr) { D_011F26D0[j].addr = D_011F2B40[i].s1.addr; D_011F26D0[j].size = D_011F2B40[i].s1.size; } } } D_011F2B40[i].s1.file = file; D_011F2B40[i].s1.addr = addr; D_011F2B40[i].s1.size = (func_0025D8D0(file) + 0x1FFF) & ~0x1FFF; func_00175B70(param, sizeof(param)); param[0].x10 = kind; param[1].x10 = -1; func_001822C0(param); func_001822D0(param, &D_011F2B40[i].s0.addr, &D_011F2B40[i].s1.addr, &D_011F2B40[i].s3.addr, &D_011F2B40[i].s2.addr); func_00182560(); func_00182BC0(kind); func_00182710(); for (c = func_001D1790(); c != 0; c = c->next) { func_001D17A0(c); } return old; }
