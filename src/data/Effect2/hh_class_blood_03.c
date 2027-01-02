/* Data of src/Effect2/hh_class_blood_03.c. */
#include "types.h"
#include "vertex_table.h"

extern u8 D_0039A620[];
extern u8 D_0039A660[];

void *D_0039A6A0[4] = { (void *)D_0039A620, (void *)D_0039A660, 0, 0 };
f32 D_0039A6C0 = 128.0f;
f32 D_0039A6C8 = 0.1f;

f32 D_0039A6D0[15] = {
    40.0f, 255.0f, 230.0f, 0.0f, 180.0f, 4.0f, 150.0f, 0.0f, 24.0f, 230.0f, 23.0f, 0.0f, 194.0f, 210.0f, 180.0f,
};
void *D_0039A710 = (void *)D_0039A6D0;
f32 D_0039A718 = 0.1f;
f32 D_0039A720 = 2.0f;

typedef struct { f32 x; f32 y; f32 z; } Key;
Key D_0039A730[3] = { { 0.0f, 0.0f, 0.0f }, { 0.05f, 0.5f, 0.85f }, { 0.5f, 0.5f, 0.15f } };

/* Types of these: from the code that uses them. */
extern f32 D_0039A5A0[][4];
extern f32 D_0039A5E0[][4];
VertexTable D_0039A6B0[] = {
    { D_0039A5A0, D_0039A5E0, 4, 4 }
};
