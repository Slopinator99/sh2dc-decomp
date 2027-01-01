/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q;
extern Q D_002D2C90, D_002D2CA0;
void EFCTGetGiftag(s16, Q *);
void func_002BCCB8(void *, u128);
void func_002BCEA8(void *, s32);
void func_002BCCD0(void *);
void SetVertexPkData(void *, s32, s32);
void func_002BCED0(void *, s32, s32);
void EFCTMakePacket(s8 *ef, void *pk) {
    Q a, b, c;

    a = D_002D2C90;
    EFCTGetGiftag(M2C_FIELD(ef, s16 *, 4), &b);
    func_002BCCB8(pk, *(u128 *)&a);
    func_002BCEA8(pk, 0x7C);
    func_002BCCD0(pk);
    func_002BCCB8(pk, *(u128 *)&b);
    SetVertexPkData(pk, M2C_FIELD(ef, s32 *, 0x54), M2C_FIELD(ef, u16 *, 0x10));
    func_002BCCD0(pk);
    c = D_002D2CA0;
    func_002BCCB8(pk, *(u128 *)&c);
    func_002BCED0(pk, 0x4E, 0x3A0001C0);
    func_002BCCD0(pk);
}
