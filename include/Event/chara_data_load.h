#ifndef EVENT_CHARA_DATA_LOAD_H
#define EVENT_CHARA_DATA_LOAD_H

/* Types of src/Event/chara_data_load.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct CharaData_EntryList_One CharaData_EntryList_One;
typedef struct CharaData_EntryList CharaData_EntryList;
typedef struct CharaData_Extra CharaData_Extra;
typedef struct CharaData_ItemFile CharaData_ItemFile;
typedef struct CharaData_MemAdmin_One CharaData_MemAdmin_One;
typedef struct CharaData_MemAdmin CharaData_MemAdmin;
typedef struct CharaData_StandardList CharaData_StandardList;
typedef struct CharaData_WeaponFile CharaData_WeaponFile;

struct CharaData_EntryList_One {
    /* 0x00 */ int load;
    /* 0x04 */ union fsFileIndex *file;
    /* 0x08 */ __int128 *adress;
}; /* 0xC */

struct CharaData_EntryList {
    /* 0x00 */ int category;
    /* 0x04 */ short delete;
    /* 0x06 */ short kind;
    /* 0x08 */ CharaData_EntryList_One model;
    /* 0x14 */ CharaData_EntryList_One animation;
    /* 0x20 */ CharaData_EntryList_One shadow;
    /* 0x2C */ CharaData_EntryList_One cluster;
}; /* 0x38 */

struct CharaData_Extra {
    /* 0x00 */ __int128 *adress;
    /* 0x04 */ int size;
}; /* 0x8 */

struct CharaData_ItemFile {
    /* 0x00 */ int kind;
    /* 0x04 */ union fsFileIndex *file;
}; /* 0x8 */

struct CharaData_MemAdmin_One {
    /* 0x00 */ union fsFileIndex *file;
    /* 0x04 */ __int128 *adress;
    /* 0x08 */ int size;
}; /* 0xC */

struct CharaData_MemAdmin {
    /* 0x00 */ char category;
    /* 0x01 */ char priority;
    /* 0x02 */ short kind;
    /* 0x04 */ CharaData_MemAdmin_One model;
    /* 0x10 */ CharaData_MemAdmin_One animation;
    /* 0x1C */ CharaData_MemAdmin_One shadow;
    /* 0x28 */ CharaData_MemAdmin_One cluster;
}; /* 0x34 */

struct CharaData_StandardList {
    /* 0x00 */ int kind;
    /* 0x04 */ union fsFileIndex *model;
    /* 0x08 */ union fsFileIndex *animation;
    /* 0x0C */ union fsFileIndex *shadow;
}; /* 0x10 */

struct CharaData_WeaponFile {
    /* 0x00 */ short equip;
    /* 0x02 */ short kind;
    /* 0x04 */ union fsFileIndex *james_anim;
    /* 0x08 */ union fsFileIndex *weapon_model;
    /* 0x0C */ union fsFileIndex *weapon_model_r;
    /* 0x10 */ union fsFileIndex *shadow_model;
}; /* 0x14 */

#endif
