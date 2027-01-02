/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u32 id; s32 p4; FloatMtx4 *mtx; s32 *tex; u128 unk10; s32 unk20, unk24; s32 p28[2]; FloatMtx4 m[1]; } Work;
typedef struct { s32 p0[2]; u32 mofs, n; s32 p10[15]; u32 ntex; } Model;
void sceVu0CopyMatrix(FloatMtx4 *, FloatMtx4 *);
void Model3InitWork(void *model_, void *work_) {
    Model *model;
    Work *work;
    s32 size;
    FloatMtx4 *top;

    model = model_;
    work = work_;
    work->id = 0xFFFE0003;
    size = 0x30;
    work->mtx = (FloatMtx4 *)((u8 *)work + 0x30);
    if (model->mofs != 0) {
        u32 i;
        top = (FloatMtx4 *)((u8 *)model + model->mofs);
        for (i = 0; i < model->n; i++) {
            sceVu0CopyMatrix(&work->mtx[i], top++);
        }
    }
    size += model->n * 64;
    size = (size + 15) & ~15;
    work->tex = (s32 *)((u8 *)work + size);
    {
        u32 i;
        for (i = 0; i < model->ntex; i++) {
            work->tex[i] = 0;
        }
    }
    work->unk10 = 0x204041;
    work->unk20 = 0;
    work->unk24 = 0;
}
