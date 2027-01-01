/* CFLAGS: -O2,p */
#include "types.h"
void loadBgTEX_Replace(s32, s32, void *, s32); s32 FcGetFileSize(void *); s32 FcRead(void *, void *); void func_001EA410(void *); void *sh2gfw_Get_TransLocalBuf(void); void fsSync(s32, s32); 
#pragma global_optimizer off
s32 sh2gfw_LoadSet_SemiTransTEX(s32 mapid, void *fl) { s32 sz; s32 fid; void *file; void *addr; s32 stg; s32 size; file = fl; loadBgTEX_Replace(1, 0, 0, 0); size = FcGetFileSize(file); if (size < 0x40000) { if (size > 0) { func_001EA410("waning ! too TR-TEX small.\n"); } return -1; } addr = sh2gfw_Get_TransLocalBuf(); fid = FcRead(file, addr); if (fid == (-1)) { func_001EA410("sh2gfw_read_process.c:300> TR tex load command failed.\n"); } else { fsSync(0, fid); loadBgTEX_Replace(1, mapid, addr, size); } return size; }
