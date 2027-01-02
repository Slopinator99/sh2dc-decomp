#ifndef GFW_SH2GFW_TEXPACKET_H
#define GFW_SH2GFW_TEXPACKET_H

/* Types of src/GFW/sh2gfw_Texpacket.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct TexTable_Element TexTable_Element;
typedef struct TexTable_KickList TexTable_KickList;
typedef struct TexTable_List TexTable_List;
typedef struct sh2gfw_TexTrans_Manage_Table sh2gfw_TexTrans_Manage_Table;

struct TexTable_Element {
    /* 0x00 */ void *pTexMan;
    /* 0x04 */ short mark;
    /* 0x06 */ unsigned short kind;
}; /* 0x8 */

struct TexTable_KickList {
    /* 0x00 */ void *pTexMan;
    /* 0x04 */ unsigned short Index;
    /* 0x06 */ unsigned short SlotNo;
}; /* 0x8 */

struct TexTable_List {
    /* 0x00 */ int list_head;
    /* 0x04 */ int list_tail;
    /* 0x08 */ int last_mark;
    /* 0x0C */ int pad;
    /* 0x10 */ TexTable_Element list_element[16];
}; /* 0x90 */

struct sh2gfw_TexTrans_Manage_Table {
    /* 0x00 */ int kick;
    /* 0x04 */ int mark_now;
    /* 0x08 */ int pad2;
    /* 0x0C */ int pad3;
    /* 0x10 */ TexTable_KickList TexKick_List[80];
    /* 0x290 */ TexTable_List TexSlot_List[5];
}; /* 0x560 */

#endif
