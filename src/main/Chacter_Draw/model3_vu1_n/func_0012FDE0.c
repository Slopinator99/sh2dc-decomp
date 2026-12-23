/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 next; s8 p4[0x3E]; u8 id; } Pt; typedef struct { s8 p[0x24]; s32 parts; } M;
typedef struct { u32 cur, top; s32 a[6]; } K;
extern s32 D_00453800, D_00453808;
s32 func_00127A20(void); void func_0012E600(void); void func_002BCA00(K *, s32); s32 func_001314B0(void); void func_0012E9D0(K *, s32); s32 func_001314C0(void); s32 func_00131420(s32); s32 func_0012A1A0(void *, s32); void func_0012FA30(Pt *, K *);
void func_002BCBD8(K *, s32); void func_002BCE10(K *, s32); s32 func_00131440(s32); void func_00131460(u32, s32); void func_0012EB70(K *); void func_002BCA20(K *); s32 func_0018EF10(s32); void func_001314D0(s32);
void func_0012FDE0(M *model, void *work) {
    u32 pb;
    K packet;
    K *pk;
    Pt *part;
    s32 i;
    u32 top;
    s32 st;
    s32 en;


    pb = func_00127A20();
    pk = &packet;
    part = (Pt *)((s8 *)model + model->parts);
    D_00453800 = 1;
    D_00453808 = 0x1F0;
    func_0012E600();
    func_002BCA00(pk, (pb & 0xFFFFFFF) | 0x20000000);
    top = packet.top;
    func_0012E9D0(pk, func_001314B0());
    for (i = 0; i < func_001314C0(); i++) {
        st = func_00131420(i);
        en = func_00131420(i + 1);
        for (; st < en; st++, part = (Pt *)((s8 *)part + part->next)) {
            s32 id = part->id;

            if (func_0012A1A0(work, id)) {
                func_0012FA30(part, pk);
            }
        }
        func_002BCBD8(pk, 0);
        func_002BCE10(pk, 0x11000000);
        func_002BCE10(pk, 0);
        func_00131460(top, func_00131440(i));
        top = pk->cur;
    }
    func_0012EB70(pk);
    func_002BCBD8(pk, 0);
    func_002BCE10(pk, 0x11000000);
    func_002BCE10(pk, 0);
    func_002BCA20(pk);
    func_001314D0(func_0018EF10(top & 0xFFFFFFF));
}
