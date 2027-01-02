/* roomFlagCheckStage: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 roomFlagCheckStage2();
s32 roomFlagCheckStage9();
s32 roomFlagCheckStage3();
s32 roomFlagCheckStage12();
s32 roomFlagCheckStage13();
s32 roomFlagCheckStage8();
s32 roomFlagCheckStage16();

void roomFlagCheckStage(s32 arg0) {
    switch (arg0) {
    case 2:
        roomFlagCheckStage2();
        return;
    case 9:
        roomFlagCheckStage9();
        return;
    case 3:
        roomFlagCheckStage3();
        return;
    case 12:
        roomFlagCheckStage12();
        return;
    case 13:
        roomFlagCheckStage13();
        return;
#ifndef VERSION_2001
    case 8:
        roomFlagCheckStage8();
#endif
        return;
#ifndef VERSION_2001
    case 16:
        roomFlagCheckStage16();
#endif
        return;
    }
}
