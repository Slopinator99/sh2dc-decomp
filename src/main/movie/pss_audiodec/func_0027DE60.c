/* audioDecReset (src/movie/pss_audiodec.c, beta debug symbols, exact) */
#include "movie/pss.h"
int audioDecPause();

void audioDecReset(int a0) {
    audioDecPause();
    ((AudioDec *)a0)->state = 0;
    ((AudioDec *)a0)->hdrCount = 0;
    ((AudioDec *)a0)->put = 0;
    ((AudioDec *)a0)->count = 0;
    ((AudioDec *)a0)->totalBytes = 0;
    ((AudioDec *)a0)->totalBytesSent = 0;
    ((AudioDec *)a0)->iopLastPos = 0;
    ((AudioDec *)a0)->iopPausePos = 0;
}
