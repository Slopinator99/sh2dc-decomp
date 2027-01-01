/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "stage_data.h"

typedef int u128 __attribute__((mode(TI)));
extern u32 D_01137BB0[];
s32 RoomName(s32, f32, f32);
s32 CharaAdminEnemyEntryCondition(s16);
static inline s32 flg(s32 n) {
    return (D_01137BB0[n >> 5] >> (n & 0x1F)) & 1;
}
static inline f32 itf(register s32 x) {
    register f32 f;
    asm {
        ASM_NOREORDER
        mtc1 x, f
        cvt.s.w f, f
        ASM_REORDER
    }
    return f;
}
s32 CharaAdminEnemyEntryCheck(Enemy_List *p, s32 q) {
    if (flg(p->id)) {
        return 0;
    }
    if (q != 0 && q != RoomName(0, itf(p->pos_x), itf(p->pos_z))) {
        return 0;
    }
    if (CharaAdminEnemyEntryCondition(p->condition) == 0) {
        return 0;
    }
    return 1;
}
