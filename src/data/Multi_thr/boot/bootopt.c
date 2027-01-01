/* Data of src/Multi_thr/boot/bootopt.c. */
#include "types.h"

extern u8 D_002D46B8[];
extern u8 D_002D46D0[];
extern u8 D_002D46D8[];
extern u8 D_002D46E8[];
extern u8 D_0058B4E0[];
extern u8 D_0058B4E8[];
extern u8 D_0058B4F0[];
extern u8 execEnv_cdvd_media_type[];
extern u8 D_0058B500[];
extern u8 D_0058B508[];
extern u8 D_0058B510[];
extern u8 execEnv_verbose_level[];
extern u8 D_0058B520[];
extern u8 execEnv_auto_exit_time[];
extern u8 execEnv_debug_flag[];
extern u8 D_0058B538[];
extern u8 D_0058B540[];
extern u8 D_0058B548[];
extern u8 D_0117FB40[];
void getopt_B();
void getopt_D();
void getopt_F();
void getopt_H();
void getopt_I();
void getopt_S();
void getopt_V();
void getopt_X();
void getopt_d();
void getopt_h();
void getopt_str();
void getopt_v();
void getopt_x();
void putopt_F();
void putopt_S();
void putopt_V();
void putopt_X();
void putopt_d();
void putopt_str();
void putopt_v();
void putopt_x();

typedef struct { int *var; char key, arg; int (*conv)(char *); int x0C; char *help; int set; } BootOpt;
BootOpt BootOptItemList[20] = {
    { (void *)D_0117FB40, 104, 0, (void *)getopt_h, 0, "\tprint this Help.\n", 0 },
    { (void *)D_0058B4E0, 113, 0, 0, 0, "\tQuick boot(skip title)\n\t(not supported yet)\n", 0 },
    { (void *)D_0058B4E8, 105, 0, 0, 0, "\tskip load Iop modules\n", 0 },
    { (void *)D_0058B510, 99, 0, 0, 0, "\tskip Cd check(for use hd only)\n", 0 },
    { (void *)D_0058B548, 109, 0, 0, 0, "\tno-use Merge files\n", 0 },
    { (void *)D_0058B4F0, 114, 0, 0, 0, "\tself-Reboot flag(reserved)\n\t(not supported yet)\n", 0 },
    { (void *)execEnv_verbose_level, 118, 58, (void *)getopt_v, (s32)putopt_v, " {0-9}\n\tVerbose level for verbose(level,format,...);\n", 0 },
    { (void *)execEnv_cdvd_media_type, 83, 58, (void *)getopt_S, (s32)putopt_S, "\tcd/dvd media Select\n", 0 },
    { (void *)D_0058B520, 115, 0, 0, 0, "\tload 'sound.dat' from hd\n", 0 },
    { (void *)execEnv_auto_exit_time, 88, 58, (void *)getopt_X, (s32)putopt_X, "<timeout>\n\teXit if sleeping while <timeout> sec.\n", 0 },
    { (void *)execEnv_debug_flag, 100, 58, (void *)getopt_d, (s32)putopt_d, " {0x00000000-0xffffffff}\n\truntime Debug flag\n", 0 },
    { (void *)D_002D46B8, 86, 58, (void *)getopt_V, (s32)putopt_V, " {0|1}\n\tVideo mode\n\t0: NTSC (frame rate 60,disp height 448)\n\t1: PAL  (frame rate 50,disp height 512)\n\t(not supported yet)\n", 0 },
    { (void *)D_0058B500, 70, 58, (void *)getopt_F, (s32)putopt_F, " {0|1|2}\n\tFile load mode\n\t0:use CD always\n\t1:use CD, but use HD if not exist CD\n\t2:use HD, but use CD if not exist HD\n", 0 },
    { (void *)D_0058B508, 120, 58, (void *)getopt_x, (s32)putopt_x, " {0|1|2}\n\teXec path mode(\".bin\",\".cnf\")\n\t0:same as File load mode(-F)\n\t1:use CD always\n\t2:use HD always\n", 0 },
    { (void *)D_0058B538, 72, 58, (void *)getopt_H, (s32)putopt_str, " <directory>\n\tHost directory (prefix for all files)\n", 0 },
    { (void *)D_002D46D0, 66, 58, (void *)getopt_B, (s32)putopt_str, " <directory>\n\tdataBase(merge file) directory (prefix for all merge files)\n", 0 },
    { (void *)D_002D46D8, 68, 58, (void *)getopt_D, (s32)putopt_str, " <directory>\n\tData files directory (prefix for all data files)\n", 0 },
    { (void *)D_0058B540, 73, 58, (void *)getopt_I, (s32)putopt_str, " <directory>\n\tIop modules directory for hd(prefix for all iop modules)\n", 0 },
    { (void *)D_002D46E8, 82, 58, (void *)getopt_str, (s32)putopt_str, " <elf-file>\n\tReboot by elf-file\n\t(not supported yet)\n", 0 },
    { 0, 0, 0, 0, 0, 0, 0 },
};
