/* Data of src/Effect2/hh_class_glass_piece_00.c. */
typedef float f32; typedef unsigned char u8;

extern u8 D_0039ACA0[];
extern u8 D_0039ACE0[];
extern u8 D_0039AD20[];
extern u8 D_0039AD60[];
extern u8 D_0039ADA0[];
extern u8 D_0039ADE0[];
extern u8 D_0039AE20[];
extern u8 D_0039AE60[];
extern u8 D_0039AEA0[];
extern u8 D_0039AEE0[];
extern u8 D_0039AF20[];
extern u8 D_0039AF60[];
extern u8 D_0039AFA0[];

void *D_0039AFE0[12] = {
    (void *)D_0039ADA0, (void *)D_0039ADE0, (void *)D_0039AE20, (void *)D_0039AE60, (void *)D_0039AEA0,
    (void *)D_0039AEE0, (void *)D_0039AF20, (void *)D_0039AF60, (void *)D_0039AFA0, 0, 0, 0,
};

typedef struct { void *verts; void *normal; unsigned int n; unsigned int prim; } GlassShape;
GlassShape D_0039B010[2] = {
    { (void *)D_0039ACA0, (void *)D_0039AD20, 4, 4 }, { (void *)D_0039ACE0, (void *)D_0039AD60, 4, 4 },
};
f32 D_0039B050 = 0.996194f;
