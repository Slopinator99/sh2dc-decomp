/* enNSEInitData (src/Enemy/en_nse.c, beta debug symbols, align) */
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
typedef struct { s16 v[5]; } T5S;
typedef struct { f32 v[5]; } T5F;
typedef struct { char pad0[0x10]; s16 id; char pad12[0xEE]; s32 kind; } EnModel;
typedef struct { s8 b0, mode, st, sub, b4, b5, sel; char pad7[0x19]; EnModel *model; } EnLocal;
extern T5S D_002D3940;
extern T5F D_002D3950;
s32 func_00144AD0(void);
void func_00144D60(EnLocal *, s32);
void func_00145510(EnLocal *, f32, f32, f32, f32);
void func_0015E120(EnLocal *, s32);
void func_00144DA0(EnLocal *, f32, f32);
void func_00145560(EnLocal *, f32, f32);
void func_00145ED0(EnLocal *);
s32 func_001457B0(EnLocal *);
void func_00145960(EnLocal *);

void func_0015C330(EnLocal *dp) {
    T5S a = D_002D3940;
    T5F b = D_002D3950;
    s32 m = func_00144AD0();
    f32 s;

    dp->mode = 1;
    dp->st = 0;
    dp->sub = 0;
    func_00144D60(dp, 0);
    func_00145510(dp, 150.0f, 800.0f, 750.0f, 750.0f);
    dp->b5 = 2;
    switch (dp->model->kind) {
    case 1:
        s = 1.2f;
        break;
    case 2:
        s = 0.5f;
        break;
    case 4:
        dp->b4 = 1;
    case 3:
        s = 0.3f;
        dp->st = 6;
        dp->sub = 0;
        func_0015E120(dp, 0x1A);
        func_00145510(dp, 200.0f, 200.0f, 100.0f, 200.0f);
        break;
    case 5:
        dp->st = 7;
        dp->sub = 0;
        func_0015E120(dp, dp->sel + 0x1A);
        return;
    default:
        s = 1.0f;
        break;
    }
    if (dp->model->id == 0x20B) {
        s *= 1.2f;
    }
    func_00144DA0(dp, s * a.v[m], s * b.v[m]);
    func_00145560(dp, 2500.0f, 2500.0f);
    func_0015E120(dp, 1);
    func_00145ED0(dp);
    if (func_001457B0(dp) != 0) {
        func_00145960(dp);
    }
}
