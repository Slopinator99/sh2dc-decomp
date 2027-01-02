/* CC: ee-gcc -O2 -G0 */
/* InitAlarm (kernel): named after the public Sony SDK function that does the same */
#include "version.h"
struct Pair { int a, b; };
extern struct Pair D_003B1160[];
extern char alarmPatchFindEntry[];
extern char D_003B1138[];
void alarmPatchSetSyscall(int, int);
void alarmPatchCopy(unsigned int, void *, int);
void FlushCache(int);
int alarmPatchGetEntryAddress(int);
void InitAlarm(void)
{
    unsigned int i;

    if (*(volatile int *)0x10001810 & 0x100)
        return;
    alarmPatchSetSyscall(D_003B1160[0].a, D_003B1160[0].b);
    alarmPatchCopy(0x80076000, alarmPatchFindEntry, 0x740);
    alarmPatchCopy(0x82000, D_003B1138, V2001(0x28, 0x20));
    FlushCache(0);
    FlushCache(2);
    alarmPatchSetSyscall(D_003B1160[1].a, D_003B1160[1].b);
    for (i = 2; i < 8; i++)
        alarmPatchSetSyscall(D_003B1160[i].a, alarmPatchGetEntryAddress(D_003B1160[i].a));
}
