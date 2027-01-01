/* CFLAGS: -O2,p */
typedef struct { long pts; long dts; int pos; int len; } TimeStamp;
typedef struct { unsigned char *base; } VideoDec;
extern char D_01223400[];
int viBufPutTs(void *, TimeStamp *);
int videoDecPutTs(VideoDec *vd, long pts_val, long dts_val, unsigned char *pts_adr, int pts_len)
{
    TimeStamp ts;

    ts.pts = pts_val;
    ts.dts = dts_val;
    ts.pos = pts_adr - vd->base;
    ts.len = pts_len;
    return viBufPutTs(D_01223400, &ts);
}
