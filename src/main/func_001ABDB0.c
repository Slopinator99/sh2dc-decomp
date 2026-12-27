/* CFLAGS: -O2,p */
#include "version.h"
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
M2C_UNK func_00192960();
M2C_UNK func_00192BF0();
M2C_UNK func_00193030();
s32 func_001ADFF0();
M2C_UNK func_001AE060();
M2C_UNK func_001AE160();
extern s16 D_01136620;
extern s16 D_011367F0;
typedef struct {
    s8 pad0[4];
    u16 id;
    s16 arg;
    s8 pad8[2];
    s16 flag;
    s16 type;
    s8 padE[0x72];
    s32 f80;
} ShdObj;
extern ShdObj *D_011367FC[];
extern s32 D_0113684C;
extern s32 D_01136854;

void func_001ABDB0(void) {
    s32 i;
    ShdObj **pp;
    ShdObj *o;
    ShdObj *o2;
    ShdObj *o3;
    s16 flag;
    u16 id;
    s16 type;

    if (D_011367F0 > 0) {
        for (i = 0; i < 0x10; i++) {
            pp = &D_011367FC[i];
            o = *pp;
            if (o == NULL) {
                continue;
            }
            flag = o->flag;
            if (flag != 1) {
                continue;
            }
            id = o->id;
            if ((id >= 0x100) && (id < 0x104)) {
                if (func_001ADFF0((u16)o->type, flag, id) != 0) {
                    o2 = *pp;
                    switch (o2->type) {
                    case 7:
                        func_001AE060(o2->id, o2->arg);
                        break;
                    case 8:
                        func_001AE160(o2->id, o2->arg);
                        break;
                    }
                    func_00192960(*pp, &D_0113684C, (*pp)->f80);
                    func_00193030(*pp, &D_01136854);
                }
            } else if ((id >= 0x800) && (id < V2001(0x80B, 0x809)) && (D_01136620 == 1)) {
                if (func_001ADFF0((u16)o->type, D_01136620, id) != 0) {
                    o3 = *pp;
                    type = o3->type;
                    if (type == 6 || type == 8) {
                        func_00192960(o3, &D_0113684C, o3->f80);
                        func_00193030(*pp, &D_01136854);
                    }
                }
            } else if (o->type == 0) {
                if (V2001(id == 0x105 || id == 0x10E, id == 0x105)) {
                    func_00192BF0(o, &D_0113684C, o->f80);
                } else {
                    func_00192960(o, &D_0113684C, o->f80);
                }
                func_00193030(*pp, &D_01136854);
            }
        }
    }
}
