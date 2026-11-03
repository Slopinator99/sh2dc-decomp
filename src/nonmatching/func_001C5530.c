
void utilExclLockOtherThread(void);
int ___fsSubCmdCheckRootFile(int);
int ___fsSubCmdCheckCdHdFile(int);
int ___fsSubCmdFixFile(int);
void utilExclUnlockOtherThread(void);
inline int inline_fn(int arg0)
{
  return ___fsSubCmdFixFile(arg0);
}

int fsCmdFixFile(int a0)
{
  int s0;
  utilExclLockOtherThread();
  s0 = ___fsSubCmdCheckRootFile(a0);
  if (___fsSubCmdCheckCdHdFile(s0) == 0)
  {
    s0 = 0;
  }
  else
  {
    s0 = inline_fn(s0);
  }
  utilExclUnlockOtherThread();
  return s0;
}
