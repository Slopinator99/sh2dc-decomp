/* fcDiskSelect (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
void fcDiskSelectC(void);
void fcDiskSelectCH(void);
void fcDiskSelectHC(void);

void fcDiskSelect(int a0) {
    switch (a0) {
    default:
        fcDiskSelectC();
        break;
    case 1:
        fcDiskSelectCH();
        break;
    case 2:
        fcDiskSelectHC();
        break;
    }
}
