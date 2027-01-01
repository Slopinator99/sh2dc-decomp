#ifndef JUMP_MENU_H
#define JUMP_MENU_H

/* Types of src/jump_menu.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct JumpMenu_List JumpMenu_List;

struct JumpMenu_List {
    /* 0x00 */ char string[128];
    /* 0x80 */ float pos_x;
    /* 0x84 */ float pos_y;
    /* 0x88 */ float pos_z;
    /* 0x8C */ float rot;
    /* 0x90 */ int stg;
}; /* 0x94 */

#endif
