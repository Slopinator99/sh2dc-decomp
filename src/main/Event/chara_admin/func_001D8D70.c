/* CFLAGS: -O2,p */
#include "types.h"
#include "Event/chara_admin.h"

typedef int u128 __attribute__((mode(TI)));
s32 RoomDistanceSub(CharaAdmin_RoomDistance *dist, s16 room0, s16 room1, u64 flag) {
    s32 work;
    s32 len;
    s16 r;
    s16 q;
    s32 i;

    if (room0 > room1) {
        work = room1;
        room1 = room0;
        room0 = work;
    }
    for (i = 0; (q = dist[i].rm0) != 0; i++) {
        if (room0 == q && room1 == dist[i].rm1) {
            return 1;
        }
    }
    len = -1;
    for (i = 0; (r = dist[i].rm0) != 0; i++) {
        if (!(flag & (1 << i))) {
            if (room0 == r) {
                work = RoomDistanceSub(dist, dist[i].rm1, room1, flag + (1 << i));
            } else if (room0 == dist[i].rm1) {
                work = RoomDistanceSub(dist, r, room1, flag + (1 << i));
            } else {
                work = -1;
            }
            if (work != -1) {
                if (len == -1 || work + 1 < len) {
                    len = work + 1;
                }
            }
        }
    }
    return len;
}
