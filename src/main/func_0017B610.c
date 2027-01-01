/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern M4 D_002D4950;
extern V4 D_010F6CD0;
extern V4 D_0064DD70;
extern V4 D_0064DD50;
extern V4 D_0064DD60;
extern s8 *D_003FF780;
void func_002BDE48(M4 *, V4 *);
void func_002BDCD0(M4 *, M4 *);
void func_002BDB88(V4 *, M4 *, void *);
void vwGetViewPosition(V4 *);
void func_002BDDC0(V4 *, void *, V4 *);
void func_002BDEB0(M4 *);
void func_002BE0A0(M4 *, M4 *, f32);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x34];
    /* 0x34 */ f32 x34;
} Unk17B610;
void func_0017B610(void) {
    M4 m;
    M4 t = D_002D4950;

    func_002BDE48(&m, &D_010F6CD0);
    func_002BDCD0(&m, &m);
    func_002BDB88(&D_0064DD70, &m, &t);
    vwGetViewPosition(&D_0064DD50);
    func_002BDDC0(&D_0064DD50, D_003FF780 + 0x20, &D_0064DD50);
    func_002BDEB0(&m);
    func_002BE0A0(&m, &m, ((Unk17B610 *)D_003FF780)->x34);
    func_002BDB88(&D_0064DD60, &m, &t);
}
