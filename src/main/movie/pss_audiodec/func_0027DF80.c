/* CFLAGS: -O1,p */
typedef struct { int iopLock; int pad[10]; unsigned int hdrCount; int pad2; int pos; int count; int size; int total; } AD;
void audioDecEndPut(AD *ad, int size) { if (ad->iopLock == 0) { unsigned int n = 40 - ad->hdrCount; n = (n < size) ? n : size; ad->hdrCount += n; if (ad->hdrCount >= 40) ad->iopLock = 1; size -= n; } ad->pos = (ad->pos + size) % ad->size; ad->count += size; ad->total += size; }
