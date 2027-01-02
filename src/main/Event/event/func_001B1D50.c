/* CFLAGS: -O2,p */
/* EventListElement and ItemListElement (static), EventExecSubFlagSet, EventExecFlag, EventExecMessage, EventExecDoor, EventExecItem, EventExecSave and EventResultMovePosition (src/Event/event.c, beta debug
 * symbols). EventExecSubFlagSet and EventExecFlag keep $a0/$a2 live across EventListElement calls (and reuse the
 * $a1 = 1 they passed), which mwcc only does when the callee is a static function defined earlier in the same file.
 * EventListElement is still called from asm and other files through the address symbols tools/link.py gives it. */
/* EventListElement (src/Event/event.c, beta debug symbols, exact) */
#include "types.h"
#include "stage_data.h"
#include "sub_character.h"

static s32 EventListElement(s8 *arg0, u32 arg1) {
    switch (arg1) {
    case 1:
        return (((Event_List *)arg0)->flag >> 0x1F) & 1;
    case 2:
        return (((Event_List *)arg0)->flag >> 0x1E) & 1;
    case 3:
        return (((Event_List *)arg0)->flag >> 0x10) & 0x3FFF;
    case 4:
        return (((Event_List *)arg0)->flag >> 0xF) & 1;
    case 5:
        return (((Event_List *)arg0)->flag >> 0xE) & 1;
    case 6:
        return ((Event_List *)arg0)->flag & 0x3FFF;
    case 7:
        return (((Event_List *)arg0)->cond >> 0x1C) & 0xF;
    case 8:
        return (((Event_List *)arg0)->cond >> 0x10) & 0xFFF;
    case 9:
        return (((Event_List *)arg0)->cond >> 0xC) & 0xF;
    case 10:
        return (((Event_List *)arg0)->cond >> 4) & 0xFF;
    case 11:
        return (((Event_List *)arg0)->cond >> 3) & 1;
    case 12:
        return (((Event_List *)arg0)->cond >> 2) & 1;
    case 13:
        return (((Event_List *)arg0)->rslt0 >> 0x1C) & 0xF;
    case 14:
        return (((Event_List *)arg0)->rslt0 >> 0x10) & 0xFFF;
    case 15:
        return (((Event_List *)arg0)->rslt0 >> 0xC) & 0xF;
    case 16:
        return (((Event_List *)arg0)->rslt0 >> 5) & 0x7F;
    case 17:
        return (((Event_List *)arg0)->rslt0 >> 4) & 1;
    case 18:
        return (((Event_List *)arg0)->rslt1 >> 0x16) & 0x3F;
    case 19:
        return (((Event_List *)arg0)->rslt1 >> 0xE) & 0x7F;
    case 20:
        return (((Event_List *)arg0)->rslt1 >> 0xE) & 0xFF;
    case 21:
        return (((Event_List *)arg0)->rslt1 >> 0xE) & 0xFF;
    case 22:
        return ((Event_List *)arg0)->rslt1 & 0x3FFF;
    default:
        return 0;
    }
}
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ u32 st;
} ItemListEntry;
static s32 ItemListElement(ItemListEntry *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return (arg0->st >> 0x1D) & 7;
    case 1:
        return (arg0->st >> 0x1A) & 7;
    case 2:
        return (arg0->st >> 0x14) & 0x1F;
    case 3:
        return arg0->st & 0x3FFF;
    default:
        return 0;
    }
}

s32 SCNowPlayableEventSwitch();
s32 fontClear();
s32 fontMessageNum();
s32 fontGetStatus();
extern s32 D_003FF780;
extern s32 D_011376E0;
extern s32 D_01137710;
extern s32 ev_s_step;
extern s32 D_01137720;
extern s32 D_01137728;
extern s32 *stage;
extern s32 D_011377B0[];
extern s32 D_011C1E80;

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
    s32 e = *stage + (D_011376E0 * 0x10);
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

s32 EventExecMessage(void) {
    s32 *temp_v1;
    s32 temp_s0;
    s32 temp_v0;

    if (D_01137728 == 0) {
        temp_s0 = *stage + (D_011376E0 * 0x10);
        fontMessageNum(&D_011C1E80, EventListElement((s8 *)temp_s0, 0x14) & 0xFFFF);
        temp_v0 = EventListElement((s8 *)temp_s0, 0x16);
        if (temp_v0 != 0) {
            D_011377B0[temp_v0 >> 5] |= 1 << (temp_v0 & 0x1F);
        }
        EventExecSubFlagSet((s8 *)temp_s0);
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        ev_s_step = 0;
    }
    if ((fontGetStatus() == -2) || (D_01137710 != 0)) {
        fontClear();
        SCNowPlayableEventSwitch(D_003FF780, 0);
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
s32 SeCallPos(s32, f32, void *, s32);

s32 EventExecDoor(void) {
    s32 e;
    s32 kind;
    s32 idx;
    s32 n;
    f32 pos[4];

    if (D_01137728 == 0) {
        e = *stage + (D_011376E0 * 0x10);
        kind = EventListElement((s8 *)e, 0xD);
        idx = EventListElement((s8 *)e, 0x12);
        EventPositionSet(pos, stage[1] + EventListElement((s8 *)e, 8), EventListElement((s8 *)e, 9));
        pos[1] += -500.0f;
        if (kind == 7) {
            n = EventListElement((s8 *)e, 0x14);
            if (n == 0xFF) {
                fontMessageNum(&D_011D1E80, 5);
            } else {
                fontMessageNum(&D_011C1E80, n & 0xFFFF);
            }
            SeCallPos(D_002E2D64[idx].a, 1.0f, pos, 0);
        } else if (kind == 9) {
            n = EventListElement((s8 *)e, 0x14);
            if (n == 0xFF) {
                fontMessageNum(&D_011D1E80, 6);
            } else if (n == 0xFE) {
                fontMessageNum(&D_011D1E80, 7);
            } else {
                fontMessageNum(&D_011C1E80, n & 0xFFFF);
            }
            SeCallPos(D_002E2D64[idx].b, 1.0f, pos, 0);
        } else {
            fontMessageNum(&D_011D1E80, 4);
            SeCallPos(D_002E2D64[idx].c, 1.0f, pos, 0);
        }
        n = EventListElement((s8 *)e, 0x16);
        if (n != 0) {
            D_011377B0[n >> 5] |= 1 << (n & 0x1F);
        }
        EventExecSubFlagSet((s8 *)e);
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        ev_s_step = 0;
    }
    if ((fontGetStatus() == -2) || (D_01137710 != 0)) {
        fontClear();
        SCNowPlayableEventSwitch(D_003FF780, 0);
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
s32 PlayerEventAnimeSet();
s32 PlayerEventAnimeSuccessFrame(void);
s32 shCharacterAnimePause();
s32 shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();
s32 ItemGet();
s32 shCharacter_Manage_Delete();
s32 SeCall(s32 sd_no, f32 volume, s32 stereo);

s32 EventExecItem(void) {
    s32 e;
    s32 a;

    switch (D_01137728) {
    case 0:
        e = stage[3] + ((D_011376E0 - 0x400) * 0x10);
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_011376B0 = ((SubCharacter *)D_003FF780)->pos.y;
        if (D_011376B0 - CharToFloat2((char *)e + 8) < 100.0f) {
            PlayerEventAnimeSet(0x4E21);
            D_01137728 = 4;
            D_01137720 = 0;
            ev_s_step = 0;
        } else {
            PlayerEventAnimeSet(0x65);
            D_01137728 = 1;
            D_01137720 = 0;
            ev_s_step = 0;
        }
        break;
    case 4:
        if (D_01137710 != 0) {
            D_01137728 = 6;
            D_01137720 = 0;
            ev_s_step = 0;
        } else if (PlayerEventAnimeSuccessFrame()) {
            shCharacterAnimePause(D_003FF780);
            D_01137728 = 1;
            D_01137720 = 0;
            ev_s_step = 0;
        }
        break;
    case 1:
        e = stage[3] + ((D_011376E0 - 0x400) * 0x10);
        a = ItemListElement((ItemListEntry *)e, 0);
        D_011377B0[(ItemListElement((ItemListEntry *)e, 3) + 1) >> 5] |= 1 << ((ItemListElement((ItemListEntry *)e, 3) + 1) & 0x1F);
        ItemGet(D_002E2E90[a].a);
        fontMessageNum(&D_011D1E80, D_002E2E90[a].b);
        SeCall(0x2B21, 1.0f, 0);
        D_01137728 = 2;
        D_01137720 = 0;
        ev_s_step = 0;
        break;
    case 2:
        e = stage[3] + ((D_011376E0 - 0x400) * 0x10);
        if ((fontGetStatus() == -2) || (D_01137710 != 0)) {
            fontClear();
            shCharacter_Manage_Delete(0, D_002E2E90[ItemListElement((ItemListEntry *)e, 0)].c, ItemListElement((ItemListEntry *)e, 3));
            D_01137728 = 6;
            D_01137720 = 0;
            ev_s_step = 0;
            if (D_011376B0 - CharToFloat2((char *)e + 8) < 100.0f) {
                shCharacterAnimeRestart(D_003FF780);
                D_01137728 = 5;
                D_01137720 = 0;
                ev_s_step = 0;
            }
        }
        break;
    case 5:
        if (shCharacterAnimeIsEnd(D_003FF780) || (D_01137710 != 0)) {
            D_01137728 = 6;
            D_01137720 = 0;
            ev_s_step = 0;
        }
        break;
    case 6:
        SCNowPlayableEventSwitch(D_003FF780, 0);
        return 1;
    }
    return 0;
}

/* EventExecSave (src/Event/event.c, beta debug symbols) */
void SetSavePointName(s32);
void ScreenEffectFadeStart(int type, float time);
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
        SCNowPlayableEventSwitch(D_003FF780, 1);
        if (((u32)D_011377B0[0] >> 5) & 1) {
            D_01137728 = 7;
            D_01137720 = 0;
            ev_s_step = 0;
        } else {
            fontMessageNum(&D_011D1E80, 8);
            D_01137728 = 1;
            D_01137720 = 0;
            ev_s_step = 0;
        }
        break;
    case 1:
        if ((fontGetStatus() == -2) || (D_01137710 != 0)) {
            fontClear();
            if (D_01137710 != 0) {
                D_01137728 = 6;
                D_01137720 = 0;
                ev_s_step = 0;
            } else {
                D_011377B0[0] |= 0x20;
                D_01137728 = 7;
                D_01137720 = 0;
                ev_s_step = 0;
            }
        }
        break;
    case 7:
        ScreenEffectFadeStart(0xB, 0.0f);
        e = *stage + (D_011376E0 * 0x10);
        n = EventListElement((s8 *)e, 0x16);
        if (n != 0) {
            D_011377B0[n >> 5] |= 1 << (n & 0x1F);
        }
        SetSavePointName(EventListElement((s8 *)e, 0x15) & 0xFFFF);
        SeCall(0x2743, 1.0f, 0);
        D_01101B88 = 9;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        D_01137728 = 6;
        D_01137720 = 0;
        ev_s_step = 0;
        break;
    case 6:
        ScreenEffectFadeStart(4, 0.0f);
        SCNowPlayableEventSwitch(D_003FF780, 0);
        return 1;
    }
    return 0;
}

/* EventResultMovePosition (src/Event/event.c, beta debug symbols) */
f32 func_001B1F40(s32);
f32 CharToFloat4(s32);
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shAngleRegulate(f32);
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

    ev = (s8 *)(*stage + n * 0x10);
    e = stage[1] + EventListElement(ev, 0xE);
    dir = EventListElement(ev, 0xF);
    p = pos;
    asm {
        sqc2 vf0, 0(p)
    }
    pos[0] = CharToFloat4(e);
    pos[1] = func_001B1F40(e + 4);
    pos[2] = CharToFloat4(e + 6);
    rot = ((SubCharacter *)D_003FF780)->rot.y;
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
        rot = -1.5707964f + shAtan2(w, func_001B1F40(e + 0xA));
        pos[0] += 250.0f * shSinF(rot);
        pos[2] += 250.0f * shCosF(rot);
        break;
    }
    D_011C1460 = pos[0];
    D_011C1464 = pos[1];
    D_011C1468 = pos[2];
    D_011C146C = shAngleRegulate(rot);
}

/* The staging of an event: start the sound and the screen effect, wait, then stop them again. */
typedef struct { s16 snd, snd2; f32 unk4, unk8; } EventStageSound;
extern EventStageSound D_002E2D60[];
extern f32 D_011376A0[4];
extern s16 D_01137690;
extern s32 D_01101BA4;
extern s32 D_01137730;
extern u8 D_012361E0;
void SeStop(s16);
s32 func_001B5590(s32, s32);
static inline void EventSoundPlay(s32 no, f32 volume, void *pos, s32 stereo) {
    if (no != 0) {
        SeCallPos((s16)no, volume, pos, stereo);
    }
}

/* EventExecMove (src/Event/event.c, beta debug symbols) */
s32 EventExecMove(void) {
    s8 *e;
    s32 n;
    s8 *p;
    switch (D_01137728) {
    case 0:
        e = (s8 *)(*stage + D_011376E0 * 16);
        EventExecSubFlagSet(e);
        n = EventListElement(e, 22);
        if (n != 0 && D_01137730 != 3) {
            D_011377B0[n >> 5] |= 1 << (n & 0x1F);
        }
        EventResultMovePosition(D_011376E0);
        D_01137690 = EventListElement(e, 18);
        if (D_002E2D60[D_01137690].snd != 0) {
            p = (s8 *)(stage[1] + EventListElement(e, 8));
            EventPositionSet(D_011376A0, (s32)p, EventListElement(e, 9));
            D_011376A0[1] += -500.0f;
            SeCallPos((s16)D_002E2D60[D_01137690].snd, 1.0f, D_011376A0, 0);
        }
        if (D_002E2D60[D_01137690].snd2 != 0) {
            p = (s8 *)(stage[1] + EventListElement(e, 14));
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
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_01137728 = 2;
        D_01137720 = 0;
        ev_s_step = 0;
        ScreenEffectFadeStart(1, 0.0f);
        break;
    case 2:
        D_01137728 = 3;
        D_01137720 = 0;
        ev_s_step = 0;
        break;
    case 3:
        D_01101BA4 &= ~4;
        n = D_002E2D60[D_01137690].snd;
        if (n != 0) {
            SeStop(n);
        }
        EventSoundPlay(D_002E2D60[D_01137690].snd2, 1.0f, D_011376A0, 0);
        SCNowPlayableEventSwitch(D_003FF780, 0);
        ScreenEffectFadeStart(4, 0.0f);
        if (D_01137730 == 3) {
            D_01137730 = 4;
            D_01137728 = 0;
            D_01137720 = 0;
            ev_s_step = 0;
            EventExecProgram();
            break;
        }
        return 1;
    }
    return 0;
}
