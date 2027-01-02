/* Data of src/Effect2/hh_class_dust_00.c. */
#include "types.h"
#include "vertex_table.h"

extern u8 D_0039AAE0[];
extern u8 D_0039AB20[];
extern u8 D_0039AB60[];
extern u8 D_0039ABA0[];

void *D_0039ABE0[4] = { (void *)D_0039AAE0, (void *)D_0039AB20, (void *)D_0039AB60, (void *)D_0039ABA0 };
f32 D_0039AC00 = 0.0f;
f32 D_0039AC08 = 120.0f;
f32 D_0039AC10 = 0.1f;
f32 D_0039AC18 = 1.0f;

typedef struct { f32 x; f32 y; f32 z; } Key;
Key D_0039AC20[4] = {
    { 0.0f, 0.0f, 0.0f }, { 0.6f, 0.8f, 1.0f }, { 1.5f, 0.8f, -1.0f }, { 0.0f, 0.0f, 0.0f },
};

/* Types of these: from the code that uses them. */
extern f32 D_0039AA60[][4];
extern f32 D_0039AAA0[][4];
VertexTable D_0039ABF0[] = {
    { D_0039AA60, D_0039AAA0, 4, 4 }
};
