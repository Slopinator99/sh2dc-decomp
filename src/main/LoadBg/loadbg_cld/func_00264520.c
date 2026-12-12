/* CFLAGS: -O2,p */
/* _loadBgCLD_Delete, _loadBgCLD_Regist and _loadBgCLD_Replace (src/LoadBg/loadbg_cld.c, beta debug symbols).
   One file because the two helpers are static: _loadBgCLD_Replace keeps its arguments in a2/a3 (and t0-t2)
   across the calls, which mwcc only does for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;

extern s32 D_0039F400[];
extern s32 D_0039F440[];
extern s32 D_0039F480[];

static int _loadBgCLD_Delete(int a0)
{
  int v;
  if (((0 <= a0) && (a0 < 16)) != 0)
  {
  }
  v = D_0039F440[a0];
  D_0039F400[a0] = 0;
  if (1)
  {
    D_0039F440[a0] = 0;
    D_0039F480[a0] = 0;
  }
  return v != 0;
}

#pragma push
#pragma optimization_level 1
static s32 _loadBgCLD_Regist(s32 arg0, s32 arg1, void *arg2, void *arg3) {

    s32 off;
    s32 *p;

    (0 <= arg0) && (arg0 < 0x10);
    off = arg0 * 4;
    p = (s32 *)((s8 *)D_0039F400 + off);
    if ((arg1 == *p) && (*(void **)((s8 *)D_0039F440 + off) == arg2) && (*(void **)((s8 *)D_0039F480 + off) == arg3)) {
        return 0;
    }
    *p = arg1;
    *(void **)((s8 *)D_0039F440 + off) = arg2;
    *(void **)((s8 *)D_0039F480 + off) = arg3;
    return 1;
}
#pragma pop

static s32 func_00264620(s32 idx, s32 a, void *b, void *c) {
    s32 r = 0;

    if ((a != D_0039F400[idx] || (void *)D_0039F440[idx] != b || (void *)D_0039F480[idx] != c) && _loadBgCLD_Delete(idx)) {
        r++;
    }
    if (a != 0 && b != 0 && (s32)c > 0 && _loadBgCLD_Regist(idx, a, b, c)) {
        r += 2;
    }
    return r;
}

int func_001D1B60();
extern s8 D_003C9388[];
extern s8 D_003C93A0[];
extern s8 D_003C93D0[];

s32 func_002646E0(s32 slot, s32 mapid, void *addr, void *size) {
    s32 r;

    r = func_00264620(slot, mapid, addr, size);
    switch (r) {
    case 1:
        func_001D1B60(1, D_003C9388, slot);
        break;
    case 2:
        func_001D1B60(1, D_003C93A0, slot, mapid, addr, size);
        break;
    case 3:
        func_001D1B60(1, D_003C93D0, slot, mapid, addr, size);
        break;
    }
    return r;
}
