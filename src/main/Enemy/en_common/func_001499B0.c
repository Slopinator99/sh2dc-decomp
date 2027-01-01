/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
union _anon_bg_chara_1
{
	_CL_VHIT_WALL wall;
	_CL_VHIT_CHARA chara;
};
struct _anon_bg_chara_5
{
	float d[4][4];
};
struct _anon_bg_chara_2
{
	float x;
	float y;
	float z;
	float w;
};
struct _anon_anime_1
{
	float x;
	float y;
	float z;
	float w;
};
struct _anon_anime_0
{
	float d[4][4];
};

float func_001751B0(float);
float func_00175200(void *);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

s32 func_001499B0(EnLOCAL_DATA *dp) {
    s8 *w;
    f32 a;
    s32 front;
    s32 r;

    w = M2C_FIELD(dp, s8 **, 0x20) + 0x110;
    a = func_001751B0(func_00175200(w + 0x10) - M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
    front = (fabsf(a) > 1.5707964f) ? 0 : 1;
    switch (dp->last_atk) {
#ifdef VERSION_2001
    case 0x2:
    case 0x1:
    case 0x24:
    case 0x33:
    case 0x40:
    case 0x41:
#else
    case 0x2:
    case 0x1:
    case 0x2A:
    case 0x39:
    case 0x46:
    case 0x47:
    case 0x19:
    case 0x1A:
#endif
        return 5;
    case 0x4:
    case 0x6:
        return front + 6;
    case 0x17:
        M2C_FIELD(w, s32 *, 0x2C) = 0;
        dp->hb_s = 0.0f;
#ifdef VERSION_2001
    case 0xC:
    case 0xD:
    case 0xF:
    case 0x10:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x2A:
    case 0x2C:
    case 0x2E:
    case 0x32:
#else
    case 0xC:
    case 0xD:
    case 0xF:
    case 0x10:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x30:
    case 0x32:
    case 0x34:
    case 0x38:
    case 0x1C:
    case 0x1D:
#endif
        if (a < 0.0f) {
            return 8;
        }
        return 9;
#ifdef VERSION_2001
    case 0xE:
    case 0x11:
#else
    case 0xE:
    case 0x11:
    case 0x1E:
#endif
        return 0xA;
#ifdef VERSION_2001
    case 0x12:
    case 0x29:
    case 0x2B:
    case 0x31:
#else
    case 0x12:
    case 0x2F:
    case 0x31:
    case 0x37:
#endif
        r = front + 0xB;
        M2C_FIELD(w, s32 *, 0x2C) = 0;
        dp->hb_s = 0.0f;
        return r;
    case 0x13:
    case 0x14:
        if (a < 0.0f) {
            return 0x11;
        }
        return 0x12;
#ifdef VERSION_2001
    case 0x15:
    case 0x16:
    case 0x2D:
#else
    case 0x15:
    case 0x16:
    case 0x33:
#endif
        return 0x13;
    case 0x18:
        r = 0xD;
        M2C_FIELD(w, s32 *, 0x2C) = 0;
        dp->hb_s = 0.0f;
        return r;
    default:
        return V2001S(-1, -1, 5);
    }
}
