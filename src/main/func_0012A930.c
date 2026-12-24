/* CFLAGS: -O1,p */
/* */
/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; s16 kind; } Sc; typedef struct { s8 p[0x18]; void *unk18; s8 p1C[0x2F4]; void *unk310; } A; typedef struct { s8 p[0x4C]; s32 unk4C; } B;
extern Sc *D_0064FD94; extern s32 D_0045186C; extern volatile u32 D_10000000;
void func_00130080(void); s32 func_0012A250(void); void func_0012AF40(B *, void *, void *, void *); void func_0012ADE0(B *); void func_0012B0E0(B *, void *); void func_0012B190(B *, void *); void func_0012B200(void);
void *func_0012AC30(void *); void func_00128100(void *, void *); void func_00129FD0(B *, void *); void func_0012AC40(A *); void func_00130000(B *, void *); void func_00130200(void); void func_0012E050(B *, void *);
s32 func_001303D0(void); void func_00131310(void); void func_001308D0(void); void func_0012A730(void); void func_001303F0(void); void func_00130420(void);
void func_0012A930(A *a_, B *b_, void *c_, void *d_) { A *a; void *d; B *b; void *c; b = b_; d = d_; c = c_; a = a_; {
    void *t;
    D_10000000;
    func_00130080();
    if (D_0064FD94->kind == 0x517) {
        D_0045186C = 0;
    } else {
        D_0045186C = func_0012A250();
    }
    t = a->unk18;
    func_0012AF40(b, c, d, t);
    func_0012ADE0(b);
    func_0012B0E0(b, c);
    func_0012B190(b, c);
    func_0012B200();
    if (b->unk4C) {
        func_00128100(a->unk310, func_0012AC30(c));
    }
    func_00129FD0(b, c);
    func_0012AC40(a);
    func_00130000(b, c);
    func_00130200();
    func_0012E050(b, c);
    if (func_001303D0()) {
        func_00131310();
        func_001308D0();
    } else {
        func_0012A730();
        func_001303F0();
        func_00130420();
        func_001308D0();
    }
    D_10000000;
}


 }
