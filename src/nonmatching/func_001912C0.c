#include "common.h"

void func_002A9060(int);
void func_001E9DF0(int);
int CmdQueueCmpCmdId(int, int);

int CmdServGetStat(void *a0, int *out) {
    if (out != 0) {
        int s1 = S32(a0, 0x10);
        int s2, s3, s4, v;

        func_002A9060(S32(a0, 0));
        s2 = S32(a0, 0x1C);
        s3 = S32(a0, 0x28);
        s4 = S32(a0, 0x2C);
        func_001E9DF0(S32(a0, 0));
        v = CmdQueueCmpCmdId(s4, s3) + 1;
        if (v < 0) {
            v = 0;
        }
        out[0] = s1;
        out[1] = s2;
        out[2] = s3;
        out[3] = s4 + 1;
        out[4] = v;
        return 1;
    }
    return 0;
}
