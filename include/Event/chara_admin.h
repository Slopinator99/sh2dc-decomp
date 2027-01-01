#ifndef EVENT_CHARA_ADMIN_H
#define EVENT_CHARA_ADMIN_H

/* Types of src/Event/chara_admin.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct CharaAdmin_RoomDistance CharaAdmin_RoomDistance;

struct CharaAdmin_RoomDistance {
    /* 0x00 */ short rm0;
    /* 0x02 */ short rm1;
}; /* 0x4 */

#endif
