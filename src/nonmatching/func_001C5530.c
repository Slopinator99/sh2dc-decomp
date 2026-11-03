
void func_00191400(void);
int func_001C49A0(int);
int func_001C4950(int);
int func_001C53F0(int);
void func_00191450(void);
inline int inline_fn(int arg0)
{
  return func_001C53F0(arg0);
}

int func_001C5530(int a0)
{
  int s0;
  func_00191400();
  s0 = func_001C49A0(a0);
  if (func_001C4950(s0) == 0)
  {
    s0 = 0;
  }
  else
  {
    s0 = inline_fn(s0);
  }
  func_00191450();
  return s0;
}
