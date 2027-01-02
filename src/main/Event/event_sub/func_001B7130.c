/* CFLAGS: -O2,p */
#include "types.h"
#include "sce/sifrpc_types.h"
extern SifRpcClient *stage;
void EvDispControlModelEntry(s32 *list, s32 room, s32 no) { s32 map_id = (stage->x24 << 16) | room; while (list[0]) { if (list[0] == map_id) break; list += 2; } if (list[0] == 0) { list[1] = 0; list[2] = 0; } list[0] = map_id; if (no >= 0) list[1] |= 1 << no; }
