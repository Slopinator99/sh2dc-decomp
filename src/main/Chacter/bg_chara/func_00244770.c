/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0, unk4; } Bg;
extern s32 D_011F6570;
extern s32 D_011F6550[], D_011F6560[];
extern Bg *D_011F6558[], *D_011F6568[], *D_011F6578[];
void func_002865D0(Bg **, Bg **); void func_002446A0(Bg *, s32); void func_001EA410(s8 *, ...);
void func_00244770(s32 cnt) {
    s32 i;
    Bg *p;
    D_011F6570 = cnt;
    if (cnt == 0) {
        func_002865D0(&D_011F6578[0], &D_011F6578[1]);
        for (i = 0; i < 2; i++) {
            D_011F6568[i] = D_011F6558[i];
            D_011F6560[i] = D_011F6550[i];
            p = D_011F6578[i];
            D_011F6558[i] = p;
            D_011F6550[i] = p != 0 ? p->unk4 : 0;
            if (D_011F6560[i] != D_011F6550[i]) {
                if (D_011F6550[i] != 0) {
                    func_002446A0(D_011F6558[i], D_011F6550[i]);
                    func_001EA410((s8 *)"slot%d(%d)init ok %p\n", i, D_011F6550[i], D_011F6558[i]);
                } else if (D_011F6560[i] != 0) {
                    func_001EA410((s8 *)"slot%d(%d)del ok %p\n", i, D_011F6560[i], D_011F6568[i]);
                }
            }
        }
    }
}
