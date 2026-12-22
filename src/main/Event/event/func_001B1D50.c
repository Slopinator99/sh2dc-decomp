/* CFLAGS: -O2,p */
/* EventListElement and ItemListElement (static), EventExecSubFlagSet, EventExecFlag, func_001B29B0, EventExecDoor, EventExecItem, EventExecSave and EventResultMovePosition (src/Event/event.c, beta debug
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
static s32 ItemListElement(s8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return (M2C_FIELD(arg0, u32 *, 0xC) >> 0x1D) & 7;
    case 1:
        return (M2C_FIELD(arg0, u32 *, 0xC) >> 0x1A) & 7;
    case 2:
        return (M2C_FIELD(arg0, u32 *, 0xC) >> 0x14) & 0x1F;
    case 3:
        return M2C_FIELD(arg0, u32 *, 0xC) & 0x3FFF;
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

typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 pad[3];
} EventDoorSound;
extern EventDoorSound D_002E2D64[];
extern s32 D_011D1E80;
void EventPositionSet(void *arg0, s32 arg1, s32 arg2);
s32 func_00198B10(s32, f32, void *, s32);

s32 EventExecDoor(void) {
    s32 e;
    s32 kind;
    s32 idx;
    s32 n;
    f32 pos[4];

    if (D_01137728 == 0) {
        e = *D_011377A0 + (D_011376E0 * 0x10);
        kind = EventListElement((s8 *)e, 0xD);
        idx = EventListElement((s8 *)e, 0x12);
        EventPositionSet(pos, D_011377A0[1] + EventListElement((s8 *)e, 8), EventListElement((s8 *)e, 9));
        pos[1] += -500.0f;
        if (kind == 7) {
            n = EventListElement((s8 *)e, 0x14);
            if (n == 0xFF) {
                func_001C4030(&D_011D1E80, 5);
            } else {
                func_001C4030(&D_011C1E80, n & 0xFFFF);
            }
            func_00198B10(D_002E2D64[idx].a, 1.0f, pos, 0);
        } else if (kind == 9) {
            n = EventListElement((s8 *)e, 0x14);
            if (n == 0xFF) {
                func_001C4030(&D_011D1E80, 6);
            } else if (n == 0xFE) {
                func_001C4030(&D_011D1E80, 7);
            } else {
                func_001C4030(&D_011C1E80, n & 0xFFFF);
            }
            func_00198B10(D_002E2D64[idx].b, 1.0f, pos, 0);
        } else {
            func_001C4030(&D_011D1E80, 4);
            func_00198B10(D_002E2D64[idx].c, 1.0f, pos, 0);
        }
        n = EventListElement((s8 *)e, 0x16);
        if (n != 0) {
            D_011377B0[n >> 5] |= 1 << (n & 0x1F);
        }
        EventExecSubFlagSet((s8 *)e);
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

typedef struct {
    s16 a;
    u16 b;
    s32 c;
} EventItemTable;
extern EventItemTable D_002E2E90[];
extern f32 D_011376B0;
f32 CharToFloat2(char *a0);
M2C_UNK func_002794A0();
s32 func_00279410(void);
M2C_UNK func_001208A0();
M2C_UNK func_00120940();
s32 func_00120A10();
M2C_UNK func_001B74E0();
M2C_UNK func_001D16A0();
s32 func_00198A60(s32 sd_no, f32 volume, s32 stereo);

s32 EventExecItem(void) {
    s32 e;
    s32 a;

    switch (D_01137728) {
    case 0:
        e = D_011377A0[3] + ((D_011376E0 - 0x400) * 0x10);
        func_0011FF20(D_003FF780, 1);
        D_011376B0 = M2C_FIELD(D_003FF780, f32 *, 0x24);
        if (D_011376B0 - CharToFloat2((char *)e + 8) < 100.0f) {
            func_002794A0(0x4E21);
            D_01137728 = 4;
            D_01137720 = 0;
            D_01137718 = 0;
        } else {
            func_002794A0(0x65);
            D_01137728 = 1;
            D_01137720 = 0;
            D_01137718 = 0;
        }
        break;
    case 4:
        if (D_01137710 != 0) {
            D_01137728 = 6;
            D_01137720 = 0;
            D_01137718 = 0;
        } else if (func_00279410()) {
            func_001208A0(D_003FF780);
            D_01137728 = 1;
            D_01137720 = 0;
            D_01137718 = 0;
        }
        break;
    case 1:
        e = D_011377A0[3] + ((D_011376E0 - 0x400) * 0x10);
        a = ItemListElement((s8 *)e, 0);
        D_011377B0[(ItemListElement((s8 *)e, 3) + 1) >> 5] |= 1 << ((ItemListElement((s8 *)e, 3) + 1) & 0x1F);
        func_001B74E0(D_002E2E90[a].a);
        func_001C4030(&D_011D1E80, D_002E2E90[a].b);
        func_00198A60(0x2B21, 1.0f, 0);
        D_01137728 = 2;
        D_01137720 = 0;
        D_01137718 = 0;
        break;
    case 2:
        e = D_011377A0[3] + ((D_011376E0 - 0x400) * 0x10);
        if ((func_001C42C0() == -2) || (D_01137710 != 0)) {
            func_001BE010();
            func_001D16A0(0, D_002E2E90[ItemListElement((s8 *)e, 0)].c, ItemListElement((s8 *)e, 3));
            D_01137728 = 6;
            D_01137720 = 0;
            D_01137718 = 0;
            if (D_011376B0 - CharToFloat2((char *)e + 8) < 100.0f) {
                func_00120940(D_003FF780);
                D_01137728 = 5;
                D_01137720 = 0;
                D_01137718 = 0;
            }
        }
        break;
    case 5:
        if (func_00120A10(D_003FF780) || (D_01137710 != 0)) {
            D_01137728 = 6;
            D_01137720 = 0;
            D_01137718 = 0;
        }
        break;
    case 6:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}

/* EventExecSave (src/Event/event.c, beta debug symbols) */
void func_00237BA0(s32);
void func_001F0D00(int type, float time);
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;

s32 EventExecSave(void) {
    s32 e;
    s32 n;

    switch (D_01137728) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        if (((u32)D_011377B0[0] >> 5) & 1) {
            D_01137728 = 7;
            D_01137720 = 0;
            D_01137718 = 0;
        } else {
            func_001C4030(&D_011D1E80, 8);
            D_01137728 = 1;
            D_01137720 = 0;
            D_01137718 = 0;
        }
        break;
    case 1:
        if ((func_001C42C0() == -2) || (D_01137710 != 0)) {
            func_001BE010();
            if (D_01137710 != 0) {
                D_01137728 = 6;
                D_01137720 = 0;
                D_01137718 = 0;
            } else {
                D_011377B0[0] |= 0x20;
                D_01137728 = 7;
                D_01137720 = 0;
                D_01137718 = 0;
            }
        }
        break;
    case 7:
        func_001F0D00(0xB, 0.0f);
        e = *D_011377A0 + (D_011376E0 * 0x10);
        n = EventListElement((s8 *)e, 0x16);
        if (n != 0) {
            D_011377B0[n >> 5] |= 1 << (n & 0x1F);
        }
        func_00237BA0(EventListElement((s8 *)e, 0x15) & 0xFFFF);
        func_00198A60(0x2743, 1.0f, 0);
        D_01101B88 = 9;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        D_01137728 = 6;
        D_01137720 = 0;
        D_01137718 = 0;
        break;
    case 6:
        func_001F0D00(4, 0.0f);
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}

/* EventResultMovePosition (src/Event/event.c, beta debug symbols) */
f32 func_001B1F40(s32);
f32 func_001B1FA0(s32);
f32 func_00175220(f32, f32);
f32 func_00175440(f32);
f32 func_001754F0(f32);
f32 func_001751B0(f32);
extern f32 D_011C1460;
extern f32 D_011C1464;
extern f32 D_011C1468;
extern f32 D_011C146C;

void EventResultMovePosition(s32 n) {
    f32 pos[4];
    f32 *p;
    f32 rot;
    f32 w;
    s32 e;
    u32 dir;
    s8 *ev;

    ev = (s8 *)(*D_011377A0 + n * 0x10);
    e = D_011377A0[1] + EventListElement(ev, 0xE);
    dir = EventListElement(ev, 0xF);
    p = pos;
    asm {
        sqc2 vf0, 0(p)
    }
    pos[0] = func_001B1FA0(e);
    pos[1] = func_001B1F40(e + 4);
    pos[2] = func_001B1FA0(e + 6);
    rot = M2C_FIELD(D_003FF780, f32 *, 0x34);
    switch (dir) {
    case 0:
        break;
    case 1:
        pos[0] += func_001B1F40(e + 0xA) / 2.0f;
        pos[2] += 250.0f;
        rot = 0.0f;
        break;
    case 2:
        pos[0] -= func_001B1F40(e + 0xA) / 2.0f;
        pos[2] -= 250.0f;
        rot = 3.1415927f;
        break;
    case 3:
        pos[0] += 250.0f;
        pos[2] -= func_001B1F40(e + 0xA) / 2.0f;
        rot = 1.5707964f;
        break;
    case 4:
        pos[0] -= 250.0f;
        pos[2] += func_001B1F40(e + 0xA) / 2.0f;
        rot = -1.5707964f;
        break;
    case 5:
        pos[0] += func_001B1F40(e + 0xA) / 2.0f;
        pos[2] += func_001B1F40(e + 0xC) / 2.0f;
        w = func_001B1F40(e + 0xC);
        rot = -1.5707964f + func_00175220(w, func_001B1F40(e + 0xA));
        pos[0] += 250.0f * func_00175440(rot);
        pos[2] += 250.0f * func_001754F0(rot);
        break;
    }
    D_011C1460 = pos[0];
    D_011C1464 = pos[1];
    D_011C1468 = pos[2];
    D_011C146C = func_001751B0(rot);
}

/* The staging of an event: start the sound and the screen effect, wait, then stop them again. */
typedef struct { s16 snd, snd2; f32 unk4, unk8; } EventStageSound;
extern EventStageSound D_002E2D60[];
extern f32 D_011376A0[4];
extern s16 D_01137690;
extern s32 D_01101BA4;
extern s32 D_01137730;
extern u8 D_012361E0;
void func_0019A640(s16);
s32 func_001B5590(s32, s32);
static inline void EventSoundPlay(s32 no, f32 volume, void *pos, s32 stereo) {
    if (no != 0) {
        func_00198B10((s16)no, volume, pos, stereo);
    }
}

/* EventExecMove (src/Event/event.c, beta debug symbols) */
s32 EventExecMove(void) {
    s8 *e;
    s32 n;
    s8 *p;
    switch (D_01137728) {
    case 0:
        e = (s8 *)(*D_011377A0 + D_011376E0 * 16);
        EventExecSubFlagSet(e);
        n = EventListElement(e, 22);
        if (n != 0 && D_01137730 != 3) {
            D_011377B0[n >> 5] |= 1 << (n & 0x1F);
        }
        EventResultMovePosition(D_011376E0);
        D_01137690 = EventListElement(e, 18);
        if (D_002E2D60[D_01137690].snd != 0) {
            p = (s8 *)(D_011377A0[1] + EventListElement(e, 8));
            EventPositionSet(D_011376A0, (s32)p, EventListElement(e, 9));
            D_011376A0[1] += -500.0f;
            func_00198B10((s16)D_002E2D60[D_01137690].snd, 1.0f, D_011376A0, 0);
        }
        if (D_002E2D60[D_01137690].snd2 != 0) {
            p = (s8 *)(D_011377A0[1] + EventListElement(e, 14));
            EventPositionSet(D_011376A0, (s32)p, EventListElement(e, 15));
            D_011376A0[1] += -500.0f;
        }
        D_01101BA4 |= 2;
        D_01101B88 = 1;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        n = EventListElement(e, 16);
        if (n != 0) {
            if (func_001B5590(D_012361E0, n) != 0) {
                D_01101BA4 |= 8;
            }
            D_012361E0 = EventListElement(e, 16);
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            D_01101B8C = 4;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        if (EventListElement(e, 17) != 0) {
            D_01101BA4 |= 4;
        } else {
            D_01101BA4 &= ~4;
        }
        func_0011FF20(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        D_01137718 = 0;
        func_001F0D00(1, 0.0f);
        break;
    case 2:
        D_01137728 = 3;
        D_01137720 = 0;
        D_01137718 = 0;
        break;
    case 3:
        D_01101BA4 &= ~4;
        n = D_002E2D60[D_01137690].snd;
        if (n != 0) {
            func_0019A640(n);
        }
        EventSoundPlay(D_002E2D60[D_01137690].snd2, 1.0f, D_011376A0, 0);
        func_0011FF20(D_003FF780, 0);
        func_001F0D00(4, 0.0f);
        if (D_01137730 == 3) {
            D_01137730 = 4;
            D_01137728 = 0;
            D_01137720 = 0;
            D_01137718 = 0;
            EventExecProgram();
            break;
        }
        return 1;
    }
    return 0;
}
