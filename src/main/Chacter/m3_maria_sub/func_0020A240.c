/* mar_sub_st_set (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
#include "Chacter/m3_maria_types.h"

void mar_sub_st_set(int status, MariaWork *w) {
    w->sub_status_prev = w->sub_status_now;
    w->sub_status_now = status;
}
