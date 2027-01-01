/* Data whose meaning is not known yet, near the data of src/Fog/fogdata.c. The types follow from the values only. */

typedef struct { short x00[4]; int x08[3]; float x14[3]; } Mix_2D4840; /* layout taken from the values only */
Mix_2D4840 D_002D4840 = {
    { 200, 2000, 300, 100 },
    { 2500, 0x27100000, 0x2002080F },
    { 2.0f, 0, 0 }
};

typedef struct { short x00[4]; int x08[2]; short x10[2]; float x14[3]; } Mix_2D4860; /* layout taken from the values only */
Mix_2D4860 D_002D4860 = {
    { 300, 3000, 350, 100 },
    { 3000, 0x27100000 },
    { 15, 2049 },
    { 2.0f, 0, 0 }
};

typedef struct { short x00[4]; int x08[2]; short x10[2]; float x14; } Mix_2D4880; /* layout taken from the values only */
Mix_2D4880 D_002D4880 = {
    { 300, 2000, 250, 100 },
    { 3000, 0x27100000 },
    { 2051, 2049 },
    2.0f
};
