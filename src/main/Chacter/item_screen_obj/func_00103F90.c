/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct { s32 m[16]; } M44;
typedef struct { f32 x, y, z, w; } V4;
typedef struct Obj { struct Obj *next; s8 pad4[0xC]; M44 w; V4 t; M44 l; V4 lt; } Obj;
typedef struct { s8 pad[8]; M44 *mats; } Mdl;
typedef struct { M44 m; } __attribute__((aligned(16))) M44a;
void getRmat(M44a *);
void SCSetRot(s8 *, s8 *);
void shMulMatrix(void *, M44a *, void *);
void shCharacterStayObjectScaleSet(s8 *, f32);
void shCharacterWorldScreenObjectSetNew(s8 *ch, f32 f) {
    M44a m;
    Obj *o = M2C_FIELD(ch, Obj **, 0x280);
    Mdl *md = M2C_FIELD(ch, Mdl **, 0x320);
    s32 i;

    getRmat(&m);
    SCSetRot(ch, ch + 0x30);
    for (i = 0; o != NULL; i++) {
        o->w = md->mats[i];
        shMulMatrix(&o->w, &m, &o->w);
        o->l = o->w;
        o->t = *(V4 *)&o->w.m[12];
        o->lt = o->t;
        o = o->next;
    }
    shCharacterStayObjectScaleSet(ch, f);
}
