/* Data of src/Effect2/hh_class_blood_02.c. */
typedef float f32; typedef signed char s8; typedef unsigned int u32; typedef unsigned char u8;

extern u8 D_00399FF0[];
extern u8 D_0039A030[];
extern u8 D_0039A070[];
extern u8 D_0039A110[];
extern u8 D_0039A1B0[];
extern u8 D_0039A250[];
extern u8 D_0039A430[];
extern u8 D_0039A470[];

typedef struct { void *pVertex; void *pStq; u32 Count; u32 Strip; } VertexEntry;
VertexEntry D_0039A2F0[4] = {
    { (void *)D_00399FF0, (void *)D_0039A030, 4, 4 }, { (void *)D_0039A070, (void *)D_0039A110, 10, 5 },
    { (void *)D_0039A1B0, (void *)D_0039A110, 10, 5 }, { (void *)D_0039A250, (void *)D_0039A110, 10, 5 },
};
s8 *D_0039A4B0 = (void *)D_0039A430;
s8 *D_0039A4B8 = (void *)D_0039A470;

f32 D_0039A4C0[5][4] = {
    { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f },
    { 0.0f, 0.0f, 0.0f, 1.0f },
};

f32 D_0039A510[5][4] = {
    { 400.0f, 1.0f, 400.0f, 1.0f }, { 350.0f, 1.0f, 400.0f, 1.0f }, { 400.0f, 1.0f, 350.0f, 1.0f },
    { 300.0f, 1.0f, 400.0f, 1.0f }, { 400.0f, 1.0f, 300.0f, 1.0f },
};

typedef struct { f32 x, y, z; } Key;
Key D_0039A560[4] = {
    { 0.0f, 0.0f, 0.0f }, { 2.0f, 0.3f, 0.0f }, { 6.0f, 0.5f, 0.35f }, { 8.0f, 0.2f, 0.65f },
};
