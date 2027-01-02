/* ___fsSubCmdCheckRootFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */

#include "LoadBg/loadbg_mem_local.h"
#include "sh2_types.h"
inline char *inline_fn(fsFile *arg0)
{
  return arg0->mgc.end;
}

fsFile *___fsSubCmdCheckRootFile(fsFile *f)
{
  void *new_var;
  new_var = (void *) 0;
  loop:
  if ((f != new_var) && (f->check.type & 0x10))
  {
    if (!(f->check.type & 0x40))
    {
      char *start = f->mgc.start;
      int size = inline_fn(f) - start;
      f->mgf.offset = (int) start;
      f->mgf.size = size;
      f->check.type = 0x50;
    }
    f = f->mgf.parent;
    goto loop;
  }

  return f;
}
