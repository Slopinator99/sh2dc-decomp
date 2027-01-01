/* Data of src/Effect2/hh_class_blood_00.c. */
typedef float f32; typedef signed char s8; typedef unsigned char u8;

extern u8 D_00399980[];
extern u8 D_003999C0[];

s8 *D_00399B00 = (void *)D_00399980;
s8 *D_00399B08 = (void *)D_003999C0;

f32 D_00399B10[5][4] = {
    { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 0.0f },
};

f32 D_00399B60[8][4] = {
    { 40.0f, 1.0f, 40.0f, 0.0f }, { 30.0f, 1.0f, 35.0f, 0.0f }, { 35.0f, 1.0f, 30.0f, 0.0f },
    { 35.0f, 1.0f, 32.0f, 0.0f }, { 30.0f, 1.0f, 30.0f, 0.0f }, { 20.0f, 1.0f, 25.0f, 0.0f },
    { 25.0f, 1.0f, 20.0f, 0.0f }, { 20.0f, 1.0f, 20.0f, 0.0f },
};

typedef struct { f32 x, y, z; } Key;
Key D_00399BE0[4] = {
    { 0.0f, 0.7f, 0.0f }, { 1.0f, 0.15f, 0.0f }, { 2.0f, 0.1f, 0.35f }, { 4.0f, 0.05f, 0.65f },
};
