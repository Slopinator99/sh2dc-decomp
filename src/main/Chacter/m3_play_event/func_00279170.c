/* CFLAGS: -O2,p */
/* src/Chacter/m3_play_event.c from PlayerNowDemoEventMode to event_jms_run, in address order (beta debug symbols).
 * event_jms_walk and event_jms_run only match compiled after the functions before them, and with the
 * angle-limit constants passed through locals assigned in the original's load order (docs/progress.md,
 * "Whole-file matching: m3_play_event.c"). */
#include "common.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct {
    char pad0[0x20];
    f32 x;
    char pad24[4];
    f32 z;
    char pad2c[8];
    f32 rot[1];
    char pad38[0x74];
    f32 spd;
    f32 spd_b0;
    char padb4[4];
    f32 turn;
} PlWork;
extern PlWork *D_003FF780;
extern unsigned char D_003FFCB7;
extern int pmaria_sub_status_flag;
extern unsigned char D_011C1C90;
s64 func_00120B10();
s8 *func_00120DE0(s32, M2C_UNK);
extern void PlayerSpeedDownToStand(int);
extern u8 D_01236268;
f32 func_00206960(void);
f32 func_00175220(f32, f32);
void func_00113C10(f32 *, f32, f32, f32, f32);

/* PlayerNowDemoEventMode */
s32 func_00279170(void) {
    return !(M2C_FIELD((int)D_003FF780, s32 *, 4) & 0x2000) ? 0 : 1;
}

/* PlayerEventDeadAnimeFinish */
int PlayerEventDeadAnimeFinish(void) {
    return D_003FFCB7 == 2;
}

/* PlayerEventJamesDeadly */
int PlayerEventJamesDeadly(void) {
    if (D_003FF780 != 0 && D_003FFCB7 != 0) {
        return 1;
    }
    return 0;
}

/* PlayerEventMariaDeadly */
int PlayerEventMariaDeadly(void) {
    if (pmaria_sub_status_flag != 0 && D_011C1C90 != 0) {
        return 1;
    }
    return 0;
}

/* PlayerEventAnimeSuccessFrame */
s32 func_00279410(void)
{
  s64 temp_v0;
  s8 temp_v1;
  s8 *temp_s0;
  temp_s0 = func_00120DE0((int)D_003FF780, 1);
  temp_v0 = (func_00120B10((int)D_003FF780, 1) << 0x30) >> 0x30;
  temp_v1 = *((s8 *) (((s8 *) temp_s0) + ((long long) 0xB)));
  if ((temp_v1 != (temp_v0 * 0)) && (((temp_v0 << 0x30) >> 0x30) >= temp_v1))
  {
    return 1;
  }
  return 0;
}

/* event_jms_stand */
void event_jms_stand(void) {
    PlayerSpeedDownToStand((int)D_003FF780);
}

/* event_jms_walk */
void func_002795A0(f32 *pos) {
    PlWork *p = D_003FF780;
    f32 a;
    f32 hi, lo, k;

    if (p->spd > 1.5f) {
        p->spd -= 5.0f * func_00206960();
        p->spd = (p->spd > 1.5f) ? p->spd : 1.5f;
    } else {
        p->spd += 2.5f * func_00206960();
        p->spd = (p->spd > 1.5f) ? 1.5f : p->spd;
    }
    p->spd_b0 = p->spd;
    a = func_00175220(pos[2] - p->z, pos[0] - p->x);
    hi = 3.1415927f;
    lo = -3.1415927f;
    k = 12.0f;
    func_00113C10(p->rot, a, lo, hi, k);
    switch (D_01236268) {
    case 0:
        p->turn = 0.0f;
        break;
    case 1:
        p->turn = a;
        break;
    }
}

/* event_jms_run */
void func_00279730(f32 *pos) {
    PlWork *p = D_003FF780;
    f32 a;
    f32 hi, lo, k;

    p->spd += 3.0f * func_00206960();
    p->spd_b0 = p->spd = (p->spd > 4.0f) ? 4.0f : p->spd;
    a = func_00175220(pos[2] - p->z, pos[0] - p->x);
    lo = -3.1415927f;
    k = 8.0f;
    hi = 3.1415927f;
    func_00113C10(p->rot, a, lo, hi, k);
    switch (D_01236268) {
    case 0:
        p->turn = 0.0f;
        break;
    case 1:
        p->turn = a;
        break;
    }
}
