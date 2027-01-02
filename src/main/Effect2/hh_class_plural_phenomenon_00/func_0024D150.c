/* CFLAGS: -O2,p */
/* HH_Class_Plural_Phenomenon_00 (src/Effect2/hh_class_plural_phenomenon_00.c, beta debug symbols) */
typedef struct {
    float v[4];
} __attribute__((aligned(16))) Vec4;
typedef struct {
    int enable;         /* 0x00 */
    char pad04[0xC];
    int step;           /* 0x10 */
    float timer;        /* 0x14 */
} PluralObj;
typedef struct {
    Vec4 v[3];
} Vec4x3;
typedef struct {
    char pad00[0x10];
    Vec4x3 pos;         /* 0x10 */
} PluralElem;
typedef struct {
    int type;           /* 0x00 */
    int hInstance;
    int pResultHandle_Address;
    int pad0C;
    Vec4x3 pos;         /* 0x10 */
} ImpactDesc;
void PluralPhenomenon00_Object_Initialize(PluralObj *o);                   /* Object_Initialize */
void sceVu0AddVector(Vec4 *dst, Vec4 *a, Vec4 *b);
void sceVu0ScaleVectorXYZ(Vec4 *dst, Vec4 *src, float f);
void *HH_Effect_Object_Infomeation_Get(void);                          /* HH_Effect_Object_Infomeation_Get */
unsigned int ObjectInstance_DesignateClassDescriptorAttach_Count(void *mgr, int type);    /* ObjectInstance_DesignateClassDescriptorAttach_Count */
void *ObjectInstanceHandle_Get_from_ClassDescriptor_and_AttachCount(void *mgr, int type, unsigned int i);
void *ObjectInstance_Element_Get(void *mgr, void *inst);         /* ObjectInstance_Element_Get */
void *ObjectInstance_DataBlock_Get(void *mgr, void *inst);         /* ObjectInstance_DataBlock_Get */
int HH_Class_Blood_02_DesignateLocation_CollisionCheck(void *pBlock, void *el, Vec4 *p);
int ObjectInstance_BLOOD_STICK_00_Search_and_Post(PluralElem *e, unsigned int n, float f);  /* ObjectInstance_BLOOD_STICK_00_Search_and_Post */
void sceVu0CopyVector(Vec4 *dst, Vec4 *src);
void HH_Effect_Object_Impact_Post(ImpactDesc *d);                  /* HH_Effect_Object_Impact_Post */
extern Vec4 D_0039B150;

unsigned int HH_Class_Plural_Phenomenon_00(void *pBlock, PluralElem *pE) {
    unsigned int r = 1;
    PluralObj *o = pBlock;
    Vec4 *pos;
    Vec4 mid;
    void *info;
    unsigned int nstick;
    unsigned int n;
    unsigned int i;
    int hit;
    void *h;
    void *el;
    ImpactDesc d1;
    ImpactDesc d2;
    Vec4 *dir;
    Vec4 *p0;

    switch (o->step) {
    case 0:
        PluralPhenomenon00_Object_Initialize(o);
        o->step = 1;
        break;
    case 1:
        pos = &pE->pos.v[0];
        sceVu0AddVector(&mid, pos, &pE->pos.v[1]);
        sceVu0ScaleVectorXYZ(&mid, &mid, 0.5f);
        info = HH_Effect_Object_Infomeation_Get();
        nstick = ObjectInstance_DesignateClassDescriptorAttach_Count(info, 8);
        n = ObjectInstance_DesignateClassDescriptorAttach_Count(info, 12);
        hit = 0;
        for (i = 0; i < n; i++) {
            h = ObjectInstanceHandle_Get_from_ClassDescriptor_and_AttachCount(info, 12, i);
            el = ObjectInstance_Element_Get(info, h);
            if (HH_Class_Blood_02_DesignateLocation_CollisionCheck(ObjectInstance_DataBlock_Get(info, h), el, &mid) != 0) {
                hit = 1;
                break;
            }
        }
        if (hit) {
            if (ObjectInstance_BLOOD_STICK_00_Search_and_Post(pE, nstick, 5.0f) == 0) {
                d1.hInstance = 0;
                d1.pResultHandle_Address = 0;
                d1.type = 8;
                d1.pos = pE->pos;
                d1.pos.v[2].v[0] = 5.0f;
                HH_Effect_Object_Impact_Post(&d1);
            }
            p0 = &d2.pos.v[0];
            dir = &d2.pos.v[1];
            d2.hInstance = 0;
            d2.pResultHandle_Address = 0;
            d2.type = 6;
            sceVu0CopyVector(p0, pos);
            sceVu0CopyVector(dir, &D_0039B150);
            HH_Effect_Object_Impact_Post(&d2);
        } else {
            ObjectInstance_BLOOD_STICK_00_Search_and_Post(pE, nstick, -1.0f);
        }
        o->step = 2;
        break;
    case 2:
    default:
        o->enable = 0;
        r = 0;
        break;
    }
    o->timer += 0.033333335f;
    return r;
}
