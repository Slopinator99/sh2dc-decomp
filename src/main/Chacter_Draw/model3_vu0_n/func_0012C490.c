/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x[9]; } Pk;
extern s32 D_00452548, D_003B5C00, D_003B5810, D_003B4F80, D_00451864; extern union { u16 h; s32 w; } D_00452540; extern s8 D_003B5A00[], D_003B5700[], D_003B4E40[]; extern s8 *D_00451900;
u32 ktVif0PkBufNext(void); void sceVif0PkInit(Pk *, u32); void MakePartTransferPacket_Vu0(Part *, Pk *); void sceVif0PkCnt(Pk *, s32); void sceVif0PkAddCode(Pk *, u32); void sceVif0PkAddData(Pk *, s32); void modelSetVu0Lights(Part *, Pk *); void sceVif0PkRefMpg(Pk *, u32, s8 *, u32, u32); void sceVif0PkRef(Pk *, void *, s32, s32, s32, s32); f32 *sceVif0PkReserve(Pk *, s32); void MakeClipPacket(Part *, Pk *); void sceVif0PkEnd(Pk *, s32); void sceVif0PkTerminate(Pk *);
static inline void flip80(void) {
    D_00452540.w ^= 0x80;
}
static inline void flip8(void) {
    D_00452548 ^= 8;
}
static inline void addf(Pk *pk, f32 x) {
    s32 i = *(s32 *)&x;
    sceVif0PkAddData(pk, i);
}
void MakeCalcPartPacket(Part *part) {
    Pk packet;
    Pk *pk;
    u32 buf;
    s32 cyc;

    buf = ktVif0PkBufNext();
    pk = &packet;
    sceVif0PkInit(pk, (buf & 0xFFFFFFF) | 0x20000000);
    D_00452548 = 0xF0;
    D_00452540.w = 0x100;
    D_00451864 = part->xtop * 16 + 0x70000000;
    MakePartTransferPacket_Vu0(part, pk);
    sceVif0PkCnt(pk, 0);
    sceVif0PkAddCode(pk, part->xtop | 0x4000000);
    sceVif0PkAddCode(pk, D_00452548 | 0x6C010000);
    if (part->shading_type == 1) {
        addf(pk, part->diffuse[0]);
        addf(pk, part->diffuse[1]);
        addf(pk, part->diffuse[2]);
    } else {
        sceVif0PkAddData(pk, 0);
        sceVif0PkAddData(pk, 0);
        sceVif0PkAddData(pk, 0);
    }
    sceVif0PkAddData(pk, 0);
    sceVif0PkAddCode(pk, 0x14000008);
    flip8();
    switch (part->shading_type) {
    case 1:
        break;
    case 2: case 3: case 4:
        modelSetVu0Lights(part, pk);
        break;
    }
    if (part->envmap_param) {
        flip80();
        { s32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B5A00, D_003B5C00, 0); }
        sceVif0PkRef(pk, D_00451900 + 0x4C0, 6, 0x1000101, D_00452548 | 0x6C060000, 0);
        sceVif0PkCnt(pk, 0);
        sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
        sceVif0PkAddCode(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    if (part->shading_type == 4) {
        flip80();
        { s32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B5700, D_003B5810, 0); }
        sceVif0PkRef(pk, D_00451900 + 0x540, 4, cyc = 0x1000101, D_00452548 | 0x6C040000, 0);
        sceVif0PkCnt(pk, 0);
        sceVif0PkAddCode(pk, cyc);
        sceVif0PkAddCode(pk, (D_00452548 + 4) | 0x6C010000);
        {
            f32 *v = sceVif0PkReserve(pk, 4);

            v[3] = part->blinn_param;
        }
        sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
        sceVif0PkAddCode(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    flip80();
    { s32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B4E40, D_003B4F80, 0); }
    sceVif0PkRef(pk, D_00451900 + 0x580, 7, 0x1000101, D_00452548 | 0x6C070000, 0);
    sceVif0PkCnt(pk, 0);
    sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
    sceVif0PkAddCode(pk, D_00452540.w | 0x14000000);
    sceVif0PkAddCode(pk, 0x10000000);
    flip8();
    MakeClipPacket(part, pk);
    sceVif0PkCnt(pk, 0);
    sceVif0PkAddCode(pk, 0x10000000);
    sceVif0PkEnd(pk, 0);
    sceVif0PkTerminate(pk);
}
