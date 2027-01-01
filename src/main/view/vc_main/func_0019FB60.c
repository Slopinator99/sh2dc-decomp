/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
/* RODATA: 0x3C36F0 */

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x6C]; s32 unk6C; } Ev;
extern u8 D_01236268, D_003FF7F1; extern Ev *D_01101800; extern f32 D_0120D8F0[];
void vcMakeFarWatchTgtPos(f32 *, _VC_WORK *); void vcMakeNormalWatchTgtPos(f32 *, f32 *, _VC_WORK *, u8, u8); void vcMixSelfViewEffectToWatchTgtPos(f32 *, f32 *, f32, _VC_WORK *, f32 *, u8);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
static inline void subv(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
static inline void mulv(register f32 k, register f32 *a, register f32 *d) {
    asm {
        ASM_NOREORDER
        mfc1 t7, k
        lqc2 vf4, 0(a)
        qmtc2.ni t7, vf5
        vmulx.xyz vf4, vf4, vf5x
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
static inline void addv(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
void vcAutoRenewalWatchTgtPosAndAngZ(_VC_WORK *w, u8 type, u8 area, f32 far, f32 self) {
    f32 fpos[4];
    f32 vec[4];
    u8 t;

    vcMakeFarWatchTgtPos(fpos, w);
    switch (type) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    default:
        vcMakeNormalWatchTgtPos(w->watch_tgt_pos, &w->watch_tgt_ang_z, w, type, area);
        if (0.0f != far) {
            if (D_01236268 == 1 && (D_01101800->unk6C == 0 || D_01101800->unk6C == 4)) {
                cpv(w->chara_pos, w->watch_tgt_pos);
                w->watch_tgt_pos[1] = 225.0f + w->chara_top_y;
            }
            subv(w->watch_tgt_pos, fpos, vec);
            mulv(far, vec, vec);
            addv(vec, w->watch_tgt_pos, w->watch_tgt_pos);
        }
        break;
    case 3:
        cpv(fpos, w->watch_tgt_pos);
        break;
    }
    t = D_003FF7F1;
    vcMixSelfViewEffectToWatchTgtPos(w->watch_tgt_pos, &w->watch_tgt_ang_z, self, w, D_0120D8F0, t);
    if (w->watch_tgt_pos[1] > w->watch_tgt_max_y) {
        w->watch_tgt_pos[1] = w->watch_tgt_max_y;
    }
}
