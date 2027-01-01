/* CFLAGS: -O2,p */
#include "types.h"
void func_00264E40(s32, s32, void *, s32); s32 func_0025D8D0(void *); s32 func_0025D940(void *, void *); void func_001EA410(void *); void *func_00186FA0(void); void func_001C6B10(s32, s32); 
#pragma global_optimizer off
s32 func_00188770(s32 mapid, void *fl) { s32 sz; s32 fid; void *file; void *addr; s32 stg; s32 size; file = fl; func_00264E40(1, 0, 0, 0); size = func_0025D8D0(file); if (size < 0x40000) { if (size > 0) { func_001EA410("waning ! too TR-TEX small.\n"); } return -1; } addr = func_00186FA0(); fid = func_0025D940(file, addr); if (fid == (-1)) { func_001EA410("sh2gfw_read_process.c:300> TR tex load command failed.\n"); } else { func_001C6B10(0, fid); func_00264E40(1, mapid, addr, size); } return size; }
