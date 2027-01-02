/* CC: ee-gcc -O2 -G8 */
/* sceMpegClearRefBuff (libmpeg): named after the public Sony SDK function that does the same */
#include "version.h"


#ifdef VERSION_2001
/* 2001 */
#define MPEG_PIC int *
#define MPEG_CTX void
#include "mpeg_2001.h"
int sceMpegClearRefBuff(int *p)
{
    if (mpeg_x1B8) mpeg_x1B8[10] = 0;
    if (mpeg_x1C8) mpeg_x1C8[10] = 0;
    if (mpeg_x1D8) mpeg_x1D8[10] = 0;
    if (mpeg_x1BC) mpeg_x1BC[10] = 0;
    if (mpeg_x1CC) mpeg_x1CC[10] = 0;
    if (mpeg_x1DC) mpeg_x1DC[10] = 0;
    return 1;
}
#else
int sceMpegClearRefBuff(int a0) {
    int v0;
    int v1;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    t1 = *(int *)(a0 + 64);
    t2 = *(int *)(t1 + 440);
    v1 = t1;
    v0 = t2;
    if (t2 != 0) goto Lgl545;
    goto Lgf545;
Lgl545:
    *(int *)(v0 + 40) = 0;
    goto L002B9F78;
Lgf545:
L002B9F78:
    t3 = *(int *)(v1 + 456);
    v0 = t3;
    if (t3 != 0) goto Lgl546;
    goto Lgf546;
Lgl546:
    *(int *)(v0 + 40) = 0;
    goto L002B9F84;
Lgf546:
L002B9F84:
    t4 = *(int *)(v1 + 472);
    v0 = t4;
    if (t4 != 0) goto Lgl547;
    goto Lgf547;
Lgl547:
    *(int *)(v0 + 40) = 0;
    goto L002B9F90;
Lgf547:
L002B9F90:
    t5 = *(int *)(v1 + 444);
    v0 = t5;
    if (t5 != 0) goto Lgl548;
    goto Lgf548;
Lgl548:
    *(int *)(v0 + 40) = 0;
    goto L002B9F9C;
Lgf548:
L002B9F9C:
    t6 = *(int *)(v1 + 460);
    v0 = t6;
    if (t6 != 0) goto Lgl549;
    goto Lgf549;
Lgl549:
    *(int *)(v0 + 40) = 0;
    goto L002B9FA8;
Lgf549:
L002B9FA8:
    t7 = *(int *)(v1 + 476);
    v0 = t7;
    if (t7 != 0) goto Lgl550;
    goto Lgf550;
Lgl550:
    *(int *)(v0 + 40) = 0;
    goto L002B9FB4;
Lgf550:
L002B9FB4:
    return 1;
}
#endif
