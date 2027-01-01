/* Data of src/Multi_thr/filesys/filecmd.c. */
typedef int s32; typedef unsigned int u32;

void ___fsSubCmdCd1stFixFile();
void ___fsSubCmdCdFixFile();
void ___fsSubCmdHd1stFixFile();
void ___fsSubCmdHdFixFile();

s32 D_00366210 = 0;
u32 D_0036621C = 0;
s32 D_00366220 = 0;
s32 D_00366224 = 0;
s32 D_0036622C = 0;
s32 D_00366230 = 0;
s32 D_00366234 = 0;
void *D_00366238[2] = { (void *)___fsSubCmdCdFixFile, 0 };

void *D_00366240[8] = {
    (void *)___fsSubCmdCd1stFixFile, (void *)___fsSubCmdHd1stFixFile, (void *)___fsSubCmdCdFixFile,
    (void *)___fsSubCmdHdFixFile, 0, 0, 0, 0,
};

void *D_00366260[6] = {
    (void *)___fsSubCmdHd1stFixFile, (void *)___fsSubCmdCd1stFixFile, (void *)___fsSubCmdHdFixFile,
    (void *)___fsSubCmdCdFixFile, 0, 0,
};
void *D_00366278[2] = { (void *)___fsSubCmdHdFixFile, 0 };
s32 D_00366280[2] = { 256, 0 };
s32 D_00366390 = -1;
