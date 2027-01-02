/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 type, x04, x08, pad0C; f32 pos[4], dir[4]; f32 x30; s32 x34, x38, x3C; } Desc __attribute__((aligned(16)));
typedef struct { s32 enable, p4[3], step; f32 time; } Obj;
typedef struct { s32 enQueue, deQueue, Length_Current; } Hp; typedef struct { s8 p0[0x30]; Hp *p; s32 x34[3]; } Hit __attribute__((aligned(16)));
void PluralPhenomenon01_Object_Initialize(Obj *, ImpactQueue_Element *); s32 RoomNameJms(void); void memset(void *, s32, s32); void sceVu0AddVector(f32 *, f32 *, f32 *); void clCheckHitEyesOnlyFloor(Hit *, s32, f32 *, f32 *);
void sceVu0CopyVector(f32 *, f32 *); void HH_Effect_Object_Impact_Post(Desc *); s32 HH_Effect_Object_Infomeation_Get(void); u32 ObjectInstance_DesignateClassDescriptorAttach_Count(s32, u32); s32 ObjectInstanceHandle_Get_from_ClassDescriptor_and_AttachCount(s32, u32, u32);
extern f32 D_003A7DC0[], D_003A7DD0[], D_003A7DE0[], D_003A7DF0, D_003A7E00[], D_003A7E10[], D_003A7E20[];
u32 HH_Class_Plural_Phenomenon_01(void *pBlock, ImpactQueue_Element *pE) {
    u32 result = 1;
    Obj *o = pBlock;
    s32 room;
    f32 *src_location;

    switch (o->step) {
    case 0:
        PluralPhenomenon01_Object_Initialize(o, pE);
        o->step = 1;
        break;
    case 1:
        room = RoomNameJms();
        src_location = &pE->Option.Vector[0][0];
        {
            Desc d;
            f32 *dst_location = d.pos;
            f32 *dst_direction = d.dir;
            u32 check0 = 1;

            switch (room) {
            case 0x25:
            case 0x26:
            case 0x6A: {
                Hit hit_result;
                f32 e_pos[4];

            memset(&hit_result, 0, 0x40);
            sceVu0AddVector(e_pos, &pE->Option.Vector[0][0], D_003A7DD0);
            clCheckHitEyesOnlyFloor(&hit_result, 0, &pE->Option.Vector[0][0], e_pos);
            if (hit_result.p != 0 && hit_result.p->Length_Current != 6) {
                check0 = 0;
            }
                break;
            }
            default:
                check0 = 0;
                break;
            }
            if (check0) {
            d.x04 = 0;
            d.x08 = 0;
            d.type = 0x12;
            sceVu0CopyVector(dst_location, src_location);
            sceVu0CopyVector(dst_direction, D_003A7DC0);
                d.x30 = 0.0f;
                d.x38 = 1;
                HH_Effect_Object_Impact_Post(&d);
            }
        }
        {
            Desc d;
            f32 *dst_location = d.pos;
            f32 *dst_direction = d.dir;
            u32 check0 = 1;

            switch (room) {
            case 0x62:
            case 0x25:
            case 0x26:
                break;
            default:
                check0 = 0;
                break;
            }

            if (check0) {
            d.x04 = 0;
            d.x08 = 0;
            d.type = 0x2C;
            sceVu0CopyVector(dst_location, src_location);
            sceVu0CopyVector(dst_direction, D_003A7DE0);
                dst_location[1] = D_003A7DF0;
                HH_Effect_Object_Impact_Post(&d);
                HH_Effect_Object_Impact_Post(&d);
                HH_Effect_Object_Impact_Post(&d);
                HH_Effect_Object_Impact_Post(&d);
            }
        }
        {
            s32 pInfo = HH_Effect_Object_Infomeation_Get();
            u32 cls;
            u32 check0 = 1;
            u32 splash_flag = 1;
            u32 check1 = 1;
            u32 kind = 0;
            u32 i;

            switch (room) {
            case 0x63: {
                Hit hit_result;
                f32 e_pos[4];

                cls = 0x1B;
                check1 = 0;
            memset(&hit_result, 0, 0x40);
            sceVu0AddVector(e_pos, &pE->Option.Vector[0][0], D_003A7E00);
            clCheckHitEyesOnlyFloor(&hit_result, 0, &pE->Option.Vector[0][0], e_pos);
            if (hit_result.p != 0 && hit_result.p->Length_Current != 6) {
                splash_flag = 0;
            }
                break;
            }
            case 0x62:
                cls = 0x1C;
                check1 = 0;
                kind = 1;
                break;
        case 0x80:
            cls = 0x1D;
            break;
        case 0x85:
            cls = 0x1E;
            break;
        case 0x7A:
            cls = 0x1F;
            break;
        case 0x7C:
            cls = 0x20;
            break;
        case 0x7E:
            cls = 0x21;
            break;
        case 0x82:
            cls = 0x22;
            break;
        case 0xB6:
            cls = 0x24;
            break;
        case 0xB7:
            cls = 0x25;
            break;
        case 0xAB:
            cls = 0x26;
            break;
        case 0xB8:
            cls = 0x27;
            break;
        case 0xB9:
            cls = 0x28;
            break;
            case 0x21:
                cls = 0x29;
                splash_flag = 0;
                check1 = 0;
                break;
            default:
                check0 = 0;
                check1 = 0;
                break;
            }
            if (check0) {
                u32 count_water = ObjectInstance_DesignateClassDescriptorAttach_Count(pInfo, cls);

                for (i = 0; i < count_water; i++) {
                    Desc d;
                    s32 hInstance = ObjectInstanceHandle_Get_from_ClassDescriptor_and_AttachCount(pInfo, cls, i);

                    d.x04 = hInstance;
                    d.x08 = 0;
                    d.type = cls;
                    sceVu0CopyVector(d.pos, &pE->Option.Vector[0][0]);
                    d.x38 = 1;
                    HH_Effect_Object_Impact_Post(&d);
                }
                if (splash_flag) {
                    Desc d;
                    f32 *dst_location = d.pos;
                    f32 *dst_direction = d.dir;

            d.x04 = 0;
            d.x08 = 0;
            d.type = 0x12;
            sceVu0CopyVector(dst_location, src_location);
            sceVu0CopyVector(dst_direction, D_003A7E10);
                    dst_location[1] -= 200.0f;
                    d.x30 = 0.0f;
                    d.x38 = kind;
                    HH_Effect_Object_Impact_Post(&d);
                }
            }
            if (check1) {
                Desc d;
                f32 *dst_location = d.pos;
                f32 *dst_direction = d.dir;

            d.x04 = 0;
            d.x08 = 0;
            d.type = 0x10;
            sceVu0CopyVector(dst_location, src_location);
            sceVu0CopyVector(dst_direction, D_003A7E20);
                HH_Effect_Object_Impact_Post(&d);
            }
        }
        o->step = 2;
        break;
    case 2:
    default:
        o->enable = 0;
        result = 0;
        break;
    }
    o->time += 0.033333335f;
    return result;
}
