/* CFLAGS: -O2,p */
/* Se3dManager (src/sound/sh_sound.c, beta debug symbols, align) */
#pragma fast_fptosi on
#pragma global_optimizer off
typedef int s32;
typedef float f32;

typedef struct {
    s32 w[4];
} __attribute__((aligned(16))) V16;

typedef struct {
    s32 id;
    s32 x4;
    s32 x8;
    char xC[4];
    V16 pos;
    f32 x20;
    char x24[0xC];
} S30;

/* The fields at +4, +8 and +0x20 are addressed from their own bases here: with the global optimiser off, mwcc
   would otherwise put the field offset in the load instead of in the address. */
typedef struct {
    s32 v;
    char x4[0x2C];
} S30Int;

typedef struct {
    f32 v;
    char x4[0x2C];
} S30Float;

extern s32 D_010F18E0;
extern S30 D_010F18F0[];
extern S30Int D_010F18F4[];
extern S30Int D_010F18F8[];
extern S30Float D_010F1910[];

s32 dbFlag(s32);
s32 RoomNameJms(void);
void SeStop(s32);
s32 SeCallPosDirection(V16 *);
s32 SeCallPosDistance(f32, V16 *);
f32 func_0019BE70(s32);
s32 shSd3dMove(s32, s32, s32, f32, f32);

void Se3dManager(void) {
    s32 dir;
    s32 dist;
    s32 room;
    s32 i;

    if (dbFlag(1) != 0) {
        return;
    }
    room = RoomNameJms();
    for (i = 0; i < 8; i++) {
        if (D_010F18F0[i].id != 0) {
            /* +4 is compared with the current room: sounds of other rooms are stopped */
            if (room != D_010F18F4[i].v) {
                SeStop(D_010F18F0[i].id);
            } else {
                dir = SeCallPosDirection(&D_010F18F0[i].pos);
                if (D_010F18F8[i].v & 4) {
                    dist = 0xFF - (s32)(255.0f * D_010F1910[i].v);
                } else {
                    dist = SeCallPosDistance(D_010F1910[i].v, &D_010F18F0[i].pos);
                }
                if (shSd3dMove(i, dir, dist, func_0019BE70(D_010F18F0[i].id), 0.0f) == -1) {
                    D_010F18F0[i].id = 0;
                    if ((D_010F18F8[i].v & 3) == 1) {
                        D_010F18E0--;
                    }
                }
            }
        }
    }
}
