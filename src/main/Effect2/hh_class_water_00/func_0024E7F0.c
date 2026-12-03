/* CFLAGS: -O2,p */
/* HH_Class_Water_00 (src/Effect2/hh_class_water_00.c, beta debug symbols, exact) */
typedef unsigned char u8; typedef unsigned int u32; typedef float f32;

typedef struct Object_DataBlock_Header {
    u32 Enable;
    struct Object_DataBlock_Header *pNext;
    u32 pad[2];
} Object_DataBlock_Header;

typedef struct HH_Object_Water_00 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    u32 CurrentBuffer;
} HH_Object_Water_00;

typedef struct ImpactQueue_Element ImpactQueue_Element;

void func_0024DB10(HH_Object_Water_00 *);
void func_0024DAE0(HH_Object_Water_00 *);
void func_0024DC30(HH_Object_Water_00 *);
void func_0024DEC0(HH_Object_Water_00 *, ImpactQueue_Element *);
u32 func_0025B9F0(void);
u32 func_0025BA10(void);

u32 func_0024E7F0(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_00 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        func_0024DB10(pThis);
        func_0024DAE0(pThis);
        pThis->Step = 1;
        break;
    case 1:
        pThis->CurrentBuffer ^= 1;
        func_0024DC30(pThis);
        func_0025B9F0();
        func_0024DEC0(pThis, pElement);
        func_0025BA10();
        pThis->Timer += 0.033333335f;
        break;
    case 2:
        func_0024DEC0(pThis, pElement);
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
