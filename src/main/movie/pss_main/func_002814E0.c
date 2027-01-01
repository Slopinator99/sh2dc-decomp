/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 st; void *entry, *stack; s32 size; void *gp; s32 pri, cur; s32 attr, opt; } Th; typedef struct { s32 f0, f4, f8; s8 pC[0x34]; s8 x40[0x3000]; u32 f3040; s8 p3044[0x3C]; s8 x3080[0xC000]; s32 fF080, fF084, fF088; s8 pF08C[0x34]; s8 stF0C0[0x800]; s8 stF8C0[0x4000]; } G; extern G *D_01222F00; typedef struct { s32 a, b; s8 p[0x38]; } Sb; extern Sb D_01224500[]; extern s8 D_01223400[], D_012234C0[], audioDec[], D_01223360[], D_004074F0[]; extern s32 D_003A7E80; void videoCallback(void); void pcmCallback(void); void defMain(void); void func_002835F0(void); void readBufCreate(s32); void func_002B9B08(void); void videoDecCreate(s8 *, s32, s32, s32, s8 *, s32, s8 *, s32); void audioDecCreate(s8 *, s8 *, s32, s32); void videoDecSetStream(s8 *, s32, s32, s32, s32); void voBufCreate(s8 *, u32, s32, Sb *, s32, s32, s32); s32 func_002A8E20(Th *); void func_002A8E40(s32, void *); void switchThread(void); s32 strFileOpen(s32 *);
s32 initAll(s32 *id) {
    Th th;
    s32 i;
    readBufCreate(D_01222F00->f4);
    func_002B9B08();
    videoDecCreate(D_01223400, D_01222F00->f0, V2001(0xD9768, 0xD8800), D_01222F00->f8, D_012234C0, 0x100, D_01222F00->x40, 0x200);
    audioDecCreate(audioDec, D_01222F00->x3080, 0xC000, 0x6000);
    {
        s8 * h0 = D_01223400;
        s32 h1 = 0;
        s32 h2 = 0;
        s32 h3 = (s32)videoCallback;
        s32 h4 = D_01222F00->f4;
        videoDecSetStream(h0, h1, h2, h3, h4);
    }
    if (D_003A7E80) {
        {
            s8 * h100 = D_01223400;
            s32 h101 = 2;
            s32 h102 = 0;
            s32 h103 = (s32)pcmCallback;
            s32 h104 = D_01222F00->f4;
            videoDecSetStream(h100, h101, h102, h103, h104);
        }
    }
    for (i = 0; i < 5; i++) {
        D_01224500[i].b = D_01222F00->fF080 + i * 0x64400;
    }
    voBufCreate(D_01223360, (D_01222F00->f3040 & 0xFFFFFFF) | 0x20000000, 0, D_01224500, 0, 0, 5);
    th.entry = defMain;
    th.stack = D_01222F00->stF0C0;
    th.size = 0x800;
    th.pri = 0x20;
    th.gp = D_004074F0;
    th.opt = 0;
    D_01222F00->fF088 = func_002A8E20(&th);
    func_002A8E40(D_01222F00->fF088, 0);
    th.entry = func_002835F0;
    th.stack = D_01222F00->stF8C0;
    th.size = 0x4000;
    th.pri = 0x20;
    th.gp = D_004074F0;
    th.opt = 0;
    D_01222F00->fF084 = func_002A8E20(&th);
    func_002A8E40(D_01222F00->fF084, D_01223400);
    switchThread();
    while (strFileOpen(id) == 0) {
    }
    return 0;
}
