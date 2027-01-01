/* ___fsSubCmdCheckRootFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */

typedef struct 
{
  long long lo;
  long long hi;
} Q128;
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct fsCdFile fsCdFile;
typedef union fsFile fsFile;
typedef struct fsHdFile fsHdFile;
typedef struct fsMgcFile fsMgcFile;
typedef struct fsMgfFile fsMgfFile;
typedef struct fsMgpFile fsMgpFile;
struct _anon_data_bg_0
{
  struct 
  {
    int type : 8;
    int number : 24;
  };
  int pad0;
  int pad1;
  int pad2;
};
struct fsCdFile
{
  struct 
  {
    int type : 8;
    int number : 24;
  };
  char *name;
  int lsn;
  int size;
};
struct fsMgpFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  fsFile *file;
  fsMgcFile *start;
  fsMgcFile *end;
};
struct fsHdFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  char *name;
  int offset;
  int size;
};
struct fsMgfFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  fsFile *parent;
  int offset;
  int size;
};
struct fsMgcFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  fsFile *parent;
  char *start;
  char *end;
};
union fsFile
{
  _anon_data_bg_0 check;
  Q128 pack;
  fsCdFile cd;
  fsHdFile hd;
  fsMgcFile mgc;
  fsMgfFile mgf;
  fsMgpFile mgp;
};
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
