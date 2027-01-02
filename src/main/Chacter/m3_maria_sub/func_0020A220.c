/* mar_main_st_set (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
#include "Chacter/m3_maria_types.h"

void mar_main_st_set(int status, MariaWork *w) {
    w->main_status_prev = w->main_status_now;
    w->main_status_now = status;
}
