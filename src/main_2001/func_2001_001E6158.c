/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib __assert. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;

struct _reent { s32 _errno; void *_stdin, *_stdout, *_stderr; };
extern struct _reent *D_003AE98C; /* _impure_ptr */
s32 func_2001_001E7A58(void *, const char *, ...); /* fiprintf */
void func_2001_001E6120(void); /* abort */

void func_2001_001E6158(const char *file, s32 line, const char *failedexpr) {
    func_2001_001E7A58(D_003AE98C->_stderr, "assertion \"%s\" failed: file \"%s\", line %d\n", failedexpr, file, line);
    func_2001_001E6120();
}
