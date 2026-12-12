/* CFLAGS: -O2,p */
/* _loadBgKG2_Delete, _loadBgKG2_Regist and _loadBgKG2_Replace (src/LoadBg/loadbg_kg2.c, beta debug symbols).
   One file because the two helpers are static: _loadBgKG2_Replace keeps its arguments in a2/a3 (and t0-t2)
   across the calls, which mwcc only does for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;

extern s32 D_0039F510[];
extern void *D_0039F520[];
extern void *D_0039F530[];

static int _loadBgKG2_Delete(int a0)
{
  void *v;
  if (((0 <= a0) && (a0 < 4)) != 0)
  {
  }
  v = D_0039F520[a0];
  D_0039F510[a0] = 0;
  if (1)
  {
    D_0039F520[a0] = 0;
    D_0039F530[a0] = 0;
  }
  return v != 0;
}

inline s32 *inline_fn(s32 *arg0, s32 arg1)
{
  return (s32 *) (((s8 *) arg0) + arg1);
}

static s32 _loadBgKG2_Regist(s32 arg0, s32 arg1, s16 *arg2, void *arg3)
{
  s32 off;
  s32 *p;
  int new_var;
  (0 <= arg0) && (arg0 < 0x4);
  off = arg0 * 4;
  p = inline_fn(D_0039F510, off);
  if (((arg1 == (*p)) && ((*((void **) (((s8 *) D_0039F520) + off))) == arg2)) && ((*((void **) (((s8 *) D_0039F530) + off))) == arg3))
  {
    return 0;
  }
  *p = arg1;
  *((void **) (((s8 *) D_0039F520) + off)) = arg2;
  *((void **) (((s8 *) D_0039F530) + off)) = arg3;
  if (arg2 != ((void *) 0))
  {
    arg2[0] = (arg1 >> 0x10) & (new_var = 0xFFFF);
    arg2[1] = arg1;
  }
  return 1;
}

static s32 func_00264960(s32 idx, s32 a, s16 *b, void *c) {
    s32 r = 0;

    if ((a != D_0039F510[idx] || D_0039F520[idx] != b || D_0039F530[idx] != c) && _loadBgKG2_Delete(idx)) {
        r++;
    }
    if (a != 0 && b != 0 && (s32)c > 0 && _loadBgKG2_Regist(idx, a, b, c)) {
        r += 2;
    }
    return r;
}

int func_001D1B60();
extern s8 D_003C93F8[];
extern s8 D_003C9410[];
extern s8 D_003C9440[];

s32 func_00264A20(s32 slot, s32 mapid, s16 *addr, void *size) {
    s32 r;

    r = func_00264960(slot, mapid, addr, size);
    switch (r) {
    case 1:
        func_001D1B60(1, D_003C93F8, slot);
        break;
    case 2:
        func_001D1B60(1, D_003C9410, slot, mapid, addr, size);
        break;
    case 3:
        func_001D1B60(1, D_003C9440, slot, mapid, addr, size);
        break;
    }
    return r;
}
