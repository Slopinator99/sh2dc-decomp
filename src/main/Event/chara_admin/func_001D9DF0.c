/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d, e; } Ent;
extern Ent D_01180180[];
extern s32 D_01180178;
void func_00221E90(void);
void func_0021F810(Ent *, s32);
void func_001D9DF0(Ent *p) {
    s32 i;
    func_00221E90();
    func_0021F810(p, 4);
    D_01180178 = 1;
    for (i = 0; p->a != 0; i++) {
        D_01180180[i].a = p->a;
        D_01180180[i].b = p->b;
        D_01180180[i].c = p->c;
        D_01180180[i].d = p->d;
        D_01180180[i].e = p->e;
        p++;
    }
    D_01180180[i].a = 0;
}
