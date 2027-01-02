/* CC: ee-gcc -O2 -G0 --as296 */
/* cdAlarmSignalSema: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int iSignalSema(int);
void cdAlarmSignalSema(int id, unsigned short time, int sema) {
    iSignalSema(sema);
    SYNC();
    EI();
}
