/* bot_st_set (src/Chacter/m3_boat.c, beta debug symbols, exact) */
/* In the retail versions the two states are bytes (ints in the beta's shBoatWork). */
typedef struct {
    int boat_p;
    char status_now;
    char status_prev;
} BoatWork; /* partial */

void bot_st_set(int status, BoatWork *w) {
    w->status_prev = w->status_now;
    w->status_now = status;
}
