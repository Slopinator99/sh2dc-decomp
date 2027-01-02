/* audioDecCreate (src/movie/pss_audiodec.c, beta debug symbols, gap) */
#include "movie/pss.h"


int audioDecCreate(int a0, int a1, int a2, int a3) {
    ((AudioDec *)a0)->state = 0;
    ((AudioDec *)a0)->hdrCount = 0;
    *(int *)&((AudioDec *)a0)->data = a1;
    ((AudioDec *)a0)->put = 0;
    ((AudioDec *)a0)->count = 0;
    ((AudioDec *)a0)->size = a2;
    ((AudioDec *)a0)->totalBytes = 0;
    ((AudioDec *)a0)->totalBytesSent = 0;
    ((AudioDec *)a0)->iopBuffSize = a3;
    ((AudioDec *)a0)->iopLastPos = 0;
    ((AudioDec *)a0)->iopPausePos = 0;
    return 1;
}
