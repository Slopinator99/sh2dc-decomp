/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct Obj { s8 unk0; s8 pad1[0x8]; s8 unk9; s8 unkA; s8 padB[0x1]; s16 unkC; s8 padE[0x2]; s32 unk10; s32 unk14; s32 unk18; s8 pad1C[0x4]; void * unk20; s8 pad24[0x40]; f32 unk64; f32 unk68; f32 unk6C; f32 unk70; } Obj;
extern void (*D_002D2D90[])(void *, s32, s32);
void func_0014A8B0(void *);
u16 *func_00120DB0(void *);
void func_00120C00(void *, u16);
void func_0014A590(void *);
void func_0014A0C0(Obj *o, s32 a, s32 b, s32 c) {
    u16 *r;
    func_0014A8B0(o);
    o->unk9 = a;
    o->unkC = 0x1000;
    o->unkA = 0;
    o->unk18 = 0;
    o->unk10 &= ~0x4080;
    D_002D2D90[o->unk0](o->unk20, b, 0);
    r = func_00120DB0(o->unk20);
    if (c < 0) {
        c = r[1] + c;
        if (c < 0) {
            c = 0;
        }
    } else if (c >= r[1]) {
        c = r[1] - 1;
    }
    func_00120C00(o->unk20, c);
    o->unk14 = c * 2400;
    func_0014A590(o);
    o->unk6C = o->unk64;
    o->unk70 = o->unk68;
}
