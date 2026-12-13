/* CFLAGS: -O2,p */
typedef struct { int status; int pad[15]; } VoTag;
typedef struct { void *data; void *x; VoTag *tag; int write; int count; int size; } VoBuf;
void func_002B1AE0(void);
void func_002B1B28(void);
void voBufIncCount(VoBuf *f)
{
    func_002B1AE0();
    f->tag[f->write].status = 2;
    f->count++;
    f->write = (f->write + 1) % f->size;
    func_002B1B28();
}
