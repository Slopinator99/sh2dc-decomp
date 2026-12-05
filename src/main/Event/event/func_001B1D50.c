/* CFLAGS: -O2,p */
/* EventListElement (static), EventExecSubFlagSet, EventExecFlag and func_001B29B0 (src/Event/event.c, beta debug
 * symbols). EventExecSubFlagSet and EventExecFlag keep $a0/$a2 live across EventListElement calls (and reuse the
 * $a1 = 1 they passed), which mwcc only does when the callee is a static function defined earlier in the same file.
 * EventListElement is still called from asm and other files through the address symbols tools/link.py gives it. */
/* EventListElement (src/Event/event.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
static s32 EventListElement(s8 *arg0, u32 arg1) {
    switch (arg1) {
    case 1:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0x1F) & 1;
    case 2:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0x1E) & 1;
    case 3:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0x10) & 0x3FFF;
    case 4:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0xF) & 1;
    case 5:
        return (M2C_FIELD(arg0, s32 *, 0) >> 0xE) & 1;
    case 6:
        return M2C_FIELD(arg0, s32 *, 0) & 0x3FFF;
    case 7:
        return (M2C_FIELD(arg0, s32 *, 4) >> 0x1C) & 0xF;
    case 8:
        return (M2C_FIELD(arg0, s32 *, 4) >> 0x10) & 0xFFF;
    case 9:
        return (M2C_FIELD(arg0, s32 *, 4) >> 0xC) & 0xF;
    case 10:
        return (M2C_FIELD(arg0, s32 *, 4) >> 4) & 0xFF;
    case 11:
        return (M2C_FIELD(arg0, s32 *, 4) >> 3) & 1;
    case 12:
        return (M2C_FIELD(arg0, s32 *, 4) >> 2) & 1;
    case 13:
        return (M2C_FIELD(arg0, s32 *, 8) >> 0x1C) & 0xF;
    case 14:
        return (M2C_FIELD(arg0, s32 *, 8) >> 0x10) & 0xFFF;
    case 15:
        return (M2C_FIELD(arg0, s32 *, 8) >> 0xC) & 0xF;
    case 16:
        return (M2C_FIELD(arg0, s32 *, 8) >> 5) & 0x7F;
    case 17:
        return (M2C_FIELD(arg0, s32 *, 8) >> 4) & 1;
    case 18:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0x16) & 0x3F;
    case 19:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0xE) & 0x7F;
    case 20:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0xE) & 0xFF;
    case 21:
        return (M2C_FIELD(arg0, s32 *, 0xC) >> 0xE) & 0xFF;
    case 22:
        return M2C_FIELD(arg0, s32 *, 0xC) & 0x3FFF;
    default:
        return 0;
    }
}
M2C_UNK func_0011FF20();
M2C_UNK func_001BE010();
M2C_UNK func_001C4030();
s32 func_001C42C0();
extern s32 D_003FF780;
extern s32 D_011376E0;
extern s32 D_01137710;
extern s32 D_01137718;
extern s32 D_01137720;
extern s32 D_01137728;
extern s32 *D_011377A0;
extern s32 D_011377B0[];
extern M2C_UNK D_011C1E80;


void EventExecSubFlagSet(s8 *e) {
    s32 n = EventListElement(e, 3);

    if (n != 0) {
        if (EventListElement(e, 2)) {
            if (EventListElement(e, 1)) {
                D_011377B0[n >> 5] &= ~(1 << (n & 0x1F));
            } else {
                D_011377B0[n >> 5] |= 1 << (n & 0x1F);
            }
        }
        n = EventListElement(e, 6);
        if (n != 0 && EventListElement(e, 5)) {
            if (EventListElement(e, 4)) {
                D_011377B0[n >> 5] &= ~(1 << (n & 0x1F));
            } else {
                D_011377B0[n >> 5] |= 1 << (n & 0x1F);
            }
        }
    }
}

s32 EventExecFlag(void) {
    s32 e = *D_011377A0 + (D_011376E0 * 0x10);
    s32 on = EventListElement((s8 *)e, 0xD);
    s32 n = EventListElement((s8 *)e, 0x16);

    if (on == 1) {
        D_011377B0[n >> 5] |= 1 << (n & 0x1F);
    } else {
        D_011377B0[n >> 5] &= ~(1 << (n & 0x1F));
    }
    EventExecSubFlagSet((s8 *)e);
    return 1;
}

s32 func_001B29B0(void) {
    s32 *temp_v1;
    s32 temp_s0;
    s32 temp_v0;

    if (D_01137728 == 0) {
        temp_s0 = *D_011377A0 + (D_011376E0 * 0x10);
        func_001C4030(&D_011C1E80, EventListElement((s8 *)temp_s0, 0x14) & 0xFFFF);
        temp_v0 = EventListElement((s8 *)temp_s0, 0x16);
        if (temp_v0 != 0) {
            D_011377B0[temp_v0 >> 5] |= 1 << (temp_v0 & 0x1F);
        }
        EventExecSubFlagSet((s8 *)temp_s0);
        func_0011FF20(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        D_01137718 = 0;
    }
    if ((func_001C42C0() == -2) || (D_01137710 != 0)) {
        func_001BE010();
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
