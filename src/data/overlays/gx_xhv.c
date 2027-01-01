/* Data of the overlay GX/XHV.BIN. */
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr2_item_i_revo_mdl;
extern FileEntry F_data_chr2_item_ri_revo_notex_mdl;
extern FileEntry F_data_chr2_mar_rhhh_mar_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_notex_mdl;
extern FileEntry F_data_demo2_geki_hhh_mar_anm;
extern FileEntry F_data_demo2_geki_hhh_mar_cls;
extern FileEntry F_data_demo2_geki_i_revo_anm;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F258B0();
void func_01F258E0();
void func_01F25910();

/* places of the events: x, y, z, sizes */
unsigned char D_01F25980[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x78, 0xDA, 0x92, 0xC6, 0x00, 0x80, 0x95, 0x16, 0xAA, 0x46, 0xA5, 0xDA, 0xD3, 0x4C, 0x75, 0xDB, 0x46,
        0x5C,
        0x00, 0xD0, 0x84, 0xC6, 0x00, 0x80, 0x00, 0x65, 0x9A, 0x46, 0x6C, 0x5F,
        0xC6, 0xDE, 0xAF, 0xC7, 0x0E, 0xE6, 0x00, 0xCF, 0x00, 0x47, 0x08, 0x5F,
        0x05, 0x80, 0xB3, 0xC6, 0x00, 0x80, 0x00, 0x70, 0xAD, 0x46, 0xAB, 0x60,
        0x00, 0x84, 0xB2, 0x46, 0x26, 0xE8, 0x00, 0x8E, 0xA8, 0x46, 0x14, 0x61,
        0x66, 0x23, 0xA9, 0x46, 0x25, 0xE8, 0xE4, 0x0E, 0x9E, 0x46, 0x3B, 0x5F,
        0xCE, 0xAB, 0x6C, 0x47, 0x00, 0x80, 0x24, 0xE7, 0x98, 0x46, 0x1E, 0x5F,
        0x66, 0x23, 0xA9, 0x46, 0x25, 0xE8, 0xE4, 0x8E, 0xAA, 0x46, 0x3B, 0x5F,
        0xB1, 0x71, 0xA2, 0x46, 0x00, 0x80, 0xD0, 0xA8, 0xA3, 0x46, 0xDB, 0x5F,
        0x00, 0x00, 0x96, 0x46, 0x00, 0x80, 0x00, 0x74, 0xA4, 0x46, 0xD0, 0x5F,
        0x00, 0xD0, 0x84, 0xC6, 0x00, 0x80, 0x00, 0xD0, 0x9D, 0x46, 0x40, 0x62,
};

Event_List D_01F25A20[] = {
    { EV_FLAGS(668, 0, 0, 0, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 668) },
    { EV_FLAGS(669, 0, 0, 0, 0, 0), EV_COND(2, 10, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 669) },
    { EV_FLAGS(669, 0, 0, 0, 0, 0), EV_COND(2, 28, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 11, 0) },
    { EV_FLAGS(669, 1, 0, 0, 0, 0), EV_COND(2, 28, 4, 0, 0, 0), EV_RESULT(4, 40, 3, 54, 0), EV_DONE(1, 0, 1522) },
    { 0, EV_COND(2, 52, 3, 0, 0, 0), EV_RESULT(4, 64, 4, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 64, 4, 0, 0, 0), EV_RESULT(4, 52, 3, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 76, 3, 0, 0, 0), EV_RESULT(4, 88, 4, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 88, 4, 0, 0, 0), EV_RESULT(4, 76, 3, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 100, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 112, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 124, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 12, 0) },
    { 0, EV_COND(2, 136, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 13, 0) },
    { 0 },
};

Item_List D_01F25AF0[] = {
    { -18675.0f, 21631.8f, 0xddf0, 0xb8d4, ITEM(5, 0, 0, 1439) },
    { 60350.03f, 19485.0f, 0xcf4c, 0, ITEM(4, 0, 0, 1441) },
    { 60404.02f, 19471.4f, 0xcf4c, 0xba00, ITEM(4, 0, 0, 1443) },
    { 59723.83f, 20606.38f, 0xde6e, 0, ITEM(7, 0, 0, 1445) },
    { 59676.35f, 20604.97f, 0xde6e, 0x389f, ITEM(7, 0, 0, 1447) },
    { 0 },
};
void *D_01F25B50[4] = { 0, (void *)func_01F25500, (void *)func_01F258B0, 0 };

Model_List D_01F25B60[] = {
    { 1326, 0, 0, 0, { -22975.0f, -1359.97f, 21900.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1325, 0, 0, 0, { -17012.5f, -1100.0f, 20686.5f, 0.0f }, { -0.0f, 0.0f, 0.0f, 0.0f } },
    { 1324, 0, 0, 0, { -19400.0f, -1100.0f, 22600.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1866, 0, 669, 0, { -18845.738f, -643.092f, 21899.998f, 0.0f }, { 0.000008f, 1.284795f, -2.375998f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F25C50 = { (void *)D_01F25A20, (void *)D_01F25980, (void *)D_01F25B50, (void *)D_01F25AF0, (void *)D_01F25B60, 0, 0, (void *)func_01F258E0, (void *)func_01F25910, 8, 0, 0, 0, 0, 0, 0, 0 };
s16 D_01F25C98[4] = { 3045, 10274, 3046, 10275 };

s16 D_01F25CA0[22] = {
    100, 259, 259, 502, 532, 625, 754, 934, 934, 1135, 1135, 1309, 1444, 1678, 1678, 1780, 1780, 2077, 2077, 2374, -1,
    -1,
};
Demo_Info D_01F25CD0 = { 99, (void *)D_0127AA80, (void *)D_01F25C98, (void *)D_01F25CA0, 0, 0, 60028, 10.0f, 0.0f, 0.0f };

Stage_File D_01F25D00[5] = {
    { 262, { &F_data_chr_mar_hhh_mar_notex_mdl, &F_data_demo2_geki_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1,
      &F_data_demo2_geki_hhh_mar_cls } },
    { 294, { &F_data_chr2_mar_rhhh_mar_notex_mdl, 0, 0, 0 } },
    { 1088, { &F_data_chr2_item_i_revo_mdl, &F_data_demo2_geki_i_revo_anm, 0, 0 } },
    { 1120, { &F_data_chr2_item_ri_revo_notex_mdl, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F25D70[3] = { 59622.3f, 0.0f, 20308.75f };
