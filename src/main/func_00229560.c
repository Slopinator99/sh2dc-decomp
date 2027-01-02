/* mcRequestLoadSystem: a name of ours, the original name is not known */
#include "version.h"
extern char *D_011F3300;
void mcPushJob();

void mcRequestLoadSystem(int a0) {
    (D_011F3300 + V2001(0x30000, 0x20000))[-V2001(0x4C8A, 0x62A)] = 0;
    (D_011F3300 + V2001(0x30000, 0x20000))[-V2001(0x4C8B, 0x62B)] = a0;
    mcPushJob(5, a0, 0);
}
