/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { s32 unk0, unk4, unk8; } Ent;
extern Ent D_003BDA80[];
extern s32 D_002C6E90[];
s16 func_0011ED50(void *);
void func_0011FFC0(void *, s32);
void func_0011FF80(void *, s32);
s32 func_0011ECC0(void *, s32);
void func_001202F0(void *, s32, s32, Ent *, s32);
static inline Ent *get(s32 i) {
    return &D_003BDA80[i];
}
s32 func_00104EF0(void *obj, s32 no) {
    s16 id = func_0011ED50(obj);
    func_0011FFC0(obj, 0);
    func_0011FF80(obj, 0);
    F(obj, s32, 0x38) = 0;
    F(obj, s32, 0x30) = 0;
    if ((s16)id >> 8 == 4) {
        s32 k = no - 10000;
        Ent *e = &D_003BDA80[k];
        func_001202F0(obj, 0, 2, e, D_002C6E90[no] + func_0011ECC0(obj, k));
        return 0;
    }
    return -1;
}
