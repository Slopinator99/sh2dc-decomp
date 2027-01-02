/* CC: ee-gcc -O2 -G0 --as296 */
/* mcAlarmWakeup: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int iWakeupThread(int);
void mcAlarmWakeup(int id, unsigned short time, int thread) {
    iWakeupThread(thread);
    SYNC();
    EI();
}
