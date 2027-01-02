/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "vector_types.h"

#define NULL ((void *)0)
typedef struct { s32 m[16]; } M44;
typedef struct Obj { struct Obj *next; s8 pad4[0xC]; M44 w; Vec4Xyzw t; M44 l; Vec4Xyzw lt; } Obj;
typedef struct { s8 pad[8]; M44 *mats; } Mdl;
typedef struct { M44 m; } __attribute__((aligned(16))) M44a;
void getRmat(M44a *);
void SCSetRot(SubCharacter *, s8 *);
void shMulMatrix(void *, M44a *, void *);
void shCharacterStayObjectScaleSet(SubCharacter *, f32);
void shCharacterWorldScreenObjectSetNew(SubCharacter *ch, f32 f) {
    M44a m;
    Obj *o = (Obj *)((SubCharacterDisp *)ch)->anime.top;
    Mdl *md = (Mdl *)((SubCharacterDisp *)ch)->work;
    s32 i;

    getRmat(&m);
    SCSetRot(ch, (s8 *)ch + 0x30);
    for (i = 0; o != NULL; i++) {
        o->w = md->mats[i];
        shMulMatrix(&o->w, &m, &o->w);
        o->l = o->w;
        o->t = *(Vec4Xyzw *)&o->w.m[12];
        o->lt = o->t;
        o = o->next;
    }
    shCharacterStayObjectScaleSet(ch, f);
}
