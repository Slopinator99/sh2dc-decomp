/* Data of src/Effect2/hh_class_water_20.c. */
#include "types.h"
#include "vertex_table.h"

extern u8 D_0039C690[];
extern u8 D_0039C6D0[];

void *D_0039C710[4] = { (void *)D_0039C690, (void *)D_0039C6D0, 0, 0 };
f32 D_0039C730[2] = { 102.0f, 102.0f };
f32 D_0039C738[2] = { 10.0f, 10.0f };
f32 D_0039C740[2] = { 0.1f, 0.1f };
f32 D_0039C748[2] = { 3.5f, 4.0f };

typedef struct { f32 x; f32 y; f32 z; } Key;
Key D_0039C750[4] = {
    { 0.0f, 0.0f, 0.0f }, { 0.05f, 0.5f, 0.9f }, { 0.4f, 0.5f, 0.1f }, { 0.0f, 0.0f, 0.0f },
};
f32 D_0039C790 = 12.0f;

/* Types of these: from the code that uses them. */
extern f32 D_0039C610[][4];
extern f32 D_0039C650[][4];
VertexTable D_0039C720[] = {
    { D_0039C610, D_0039C650, 4, 4 }
};
