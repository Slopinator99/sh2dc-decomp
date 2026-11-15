/* fsCmdFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */

void utilExclLockOtherThread(void);
int ___fsSubCmdCheckRootFile(int);
int ___fsSubCmdCheckCdHdFile(int);
int ___fsSubCmdFixFile(int);
void utilExclUnlockOtherThread(void);
int fsCmdFixFile(int a0)
{
  int r;
  utilExclLockOtherThread();
  a0 = ___fsSubCmdCheckRootFile(a0);
  if (___fsSubCmdCheckCdHdFile(a0) == 0)
  {
    r = 0;
  }
  else
  {
    r = ___fsSubCmdFixFile(a0);
  }
  utilExclUnlockOtherThread();
  return r;
}
