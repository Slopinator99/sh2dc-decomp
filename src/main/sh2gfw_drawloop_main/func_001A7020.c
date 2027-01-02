/* Exec_PreDraw_OVfunc (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "stage_data.h"
typedef struct B {
    char pad[0x10];
    void (*fn)(void);
} B;


extern Stage_Data *stage;

void Exec_PreDraw_OVfunc(void) {
    if (stage != 0) {
        if ((B *)stage->gfw_func != 0) {
            if (((B *)stage->gfw_func)->fn != 0) {
                ((B *)stage->gfw_func)->fn();
            }
        }
    }
}
