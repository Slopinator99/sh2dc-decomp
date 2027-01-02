/* CC: ee-gcc -O2 -G0 --as296 */
/* fsCallCallback: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

typedef struct {
    void (*func)(void *);
    void *arg;
} Callback;
void fsCallCallback(int id, Callback *c) {
    if (c->func) c->func(c->arg);
    SYNC();
    EI();
}
