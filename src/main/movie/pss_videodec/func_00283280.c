/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x60]; s32 unk60; s32 p64[3]; s32 unk70[4]; } Vd;
extern s32 D_01224640[];
void func_002B9BA8();
void func_002B9FC0();
void func_00283880(void); void func_00283890(void); void func_002838E0(void); void func_00283910(void); void func_00283940(void);
void func_00282330();
void func_0027E6C0();
s32 func_00283280(Vd *vd, void *work, s32 worksize, void *data, void *tag, s32 tagsize, void *pts, s32 n) {


    func_002B9BA8(D_01224640, work, worksize);
    func_002B9FC0(D_01224640, 0, (void *)func_00283880, 0);
    func_002B9FC0(D_01224640, 1, func_00283890, 0);
    func_002B9FC0(D_01224640, 2, func_002838E0, 0);
    func_002B9FC0(D_01224640, 3, func_00283910, 0);
    func_002B9FC0(D_01224640, 5, (void *)func_00283940, 0);
    vd->unk60 = 0;
    func_00282330(vd, data, tag, tagsize, pts, n);
    func_0027E6C0(vd->unk70);
    return 1;
}
