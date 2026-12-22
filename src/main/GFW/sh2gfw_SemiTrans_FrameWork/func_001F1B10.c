/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x990]; s32 unk990; s8 p2[0x7C]; s32 unkA10, unkA14; } O;
extern s32 D_011C1580;
extern s32 D_00E82D78;
void func_001F1230(O *);
void func_001F0FD0(s32);
s32 func_001F18E0(O *);
void func_001F17A0(void);
void func_001F1A40(s32);
s32 func_001F1A00(void);
void func_001F1B10(O *o) {
    if (o->unkA10 == 0 && o->unkA14 == 0) {
        return;
    }
    func_001F1230(o);
    D_011C1580 = -1;
    if (o->unkA10 != 0) {
        func_001F0FD0(o->unkA10);
        while (func_001F18E0(o) != 0) {
            func_001F17A0();
            func_001F1A40(o->unk990);
            if (func_001F1A00() == -1) {
                break;
            }
        }
    }
    if (o->unkA14 != 0 && D_00E82D78 != 0) {
        func_001F0FD0(o->unkA14);
        while (func_001F18E0(o) != 0) {
            func_001F17A0();
            func_001F1A40(D_00E82D78);
            if (func_001F1A00() == -1) {
                break;
            }
        }
    }
}
