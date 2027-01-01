/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern Q D_002D2C90, D_002D2CA0;
void EFCTGetGiftag(s16, Q *);
void func_002BCCB8(void *, u128);
void func_002BCEA8(void *, s32);
void func_002BCCD0(void *);
void SetVertexPkData(void *, s32, s32);
void func_002BCED0(void *, s32, s32);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s16 x04;
    s8 p06[0xA];
    /* 0x10 */ u16 x10;
    s8 p12[0x42];
    /* 0x54 */ s32 x54;
} Unk13FD70;
void EFCTMakePacket(Unk13FD70 *ef, void *pk) {
    Q a, b, c;

    a = D_002D2C90;
    EFCTGetGiftag(ef->x04, &b);
    func_002BCCB8(pk, *(u128 *)&a);
    func_002BCEA8(pk, 0x7C);
    func_002BCCD0(pk);
    func_002BCCB8(pk, *(u128 *)&b);
    SetVertexPkData(pk, ef->x54, ef->x10);
    func_002BCCD0(pk);
    c = D_002D2CA0;
    func_002BCCB8(pk, *(u128 *)&c);
    func_002BCED0(pk, 0x4E, 0x3A0001C0);
    func_002BCCD0(pk);
}
