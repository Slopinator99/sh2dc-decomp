/* CFLAGS: -O2,p */
typedef struct { int status; int pad[15]; } VoTag;
typedef struct { void *data; void *x; VoTag *tag; int write; int count; int size; } VoBuf;
void DIntr(void);
void EIntr(void);
void voBufIncCount(VoBuf *f)
{
    DIntr();
    f->tag[f->write].status = 2;
    f->count++;
    f->write = (f->write + 1) % f->size;
    EIntr();
}
