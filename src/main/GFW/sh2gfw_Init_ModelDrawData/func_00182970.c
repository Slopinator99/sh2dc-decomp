/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct Hd { s8 p[0x14]; s32 unk14; } Hd;
typedef struct { s32 key; s32 unk4; Hd *unk8; Hd *unkC; s8 *unk10; s32 unk14, unk18, unk1C; s8 p20[0x74]; } Ent;
extern Ent D_0064FE30[];
void func_00182B30(Ent *);
void func_00182CC0(Ent *);
void func_00182970(s32 key, Hd *a, s32 b, s32 c, s32 d) {
    s32 idx = -1;
    s32 i;
    Ent *e;
    for (i = 0; i < 0x34; i++) {
        e = &D_0064FE30[i];
        if (key == e->key) {
            func_00182B30(e);
            idx = i;
            break;
        }
        if (idx == -1 && e->key == 0) {
            idx = i;
        }
    }
    e = &D_0064FE30[idx];
    e->key = key;
    e->unk8 = a;
    e->unkC = a;
    e->unk10 = (s8 *)e->unkC + e->unkC->unk14;
    e->unk14 = b;
    e->unk18 = c;
    e->unk1C = d;
    func_00182CC0(e);
}
