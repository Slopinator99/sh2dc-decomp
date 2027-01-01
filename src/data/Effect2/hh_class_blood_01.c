/* Data of src/Effect2/hh_class_blood_01.c. */
typedef float f32; typedef unsigned char u8;

extern u8 D_00399CB0[];
extern u8 D_00399CF0[];
extern u8 D_00399D30[];
extern u8 D_00399D70[];
extern u8 D_00399DB0[];
extern u8 D_00399DF0[];
extern u8 D_00399E30[];
extern u8 D_00399E70[];
extern u8 D_00399EF0[];

f32 D_00399C10 = 2.0f;
f32 D_00399C18 = 1.0f;
f32 D_00399C20 = 1.0f;
f32 D_00399C28 = 1.0f;

f32 D_00399C30[16] = {
    -25.0f, -25.0f, 0.0f, 1.0f, -25.0f, 25.0f, 0.0f, 1.0f, 25.0f, -25.0f, 0.0f, 1.0f, 25.0f, 25.0f, 0.0f, 1.0f,
};

void *D_00399EC0[8] = {
    (void *)D_00399CB0, (void *)D_00399CF0, (void *)D_00399D30, (void *)D_00399D70, (void *)D_00399DB0,
    (void *)D_00399DF0, (void *)D_00399E30, (void *)D_00399E70,
};
f32 D_00399EE0[2] = { 80.0f, 128.0f };
f32 D_00399EE8[2] = { 0.0f, 128.0f };
f32 *D_00399F70 = (void *)D_00399EF0;
f32 D_00399F78[2] = { 0.8f, 0.8f };
f32 D_00399F80[4] = { 7.0f, 2.0f, 0.0f, 0.0f };

typedef struct { f32 x; f32 y; f32 z; } Key;
Key D_00399F90[2] = { { 0.0f, 0.0f, 0.0f }, { 0.375f, 1.0f, 1.0f } };
Key D_00399FB0[2] = { { 0.0f, 0.0f, 0.0f }, { 0.6f, 1.0f, 1.0f } };
void *D_00399FC8[2] = { (void *)D_00399F90, (void *)D_00399FB0 };
