#include "types.h"

typedef struct DramaDemo_MessageTime DramaDemo_MessageTime;
struct DramaDemo_MessageTime
{
	unsigned short start;
	unsigned short end;
};
void SubtitlesExec(DramaDemo_MessageTime* msg_time, int msg_no, int str_no, float timer);
extern DramaDemo_MessageTime D_01F271E0;

s32 func_01F26030(void) {
    SubtitlesExec(&D_01F271E0, 0x38, 0xEA62, 0.0f);
    return 1;
}
