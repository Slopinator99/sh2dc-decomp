/* type (src/Event/chara_data_load.c, beta debug symbols, fill) */
int shMemCopy();
int func_00221750();
int CharaDataUseFree();
int FcGetFileSize();

int func_00221290(int a0, int a1) {
    int r1;
    int r2;
    
    r1 = FcGetFileSize();
    r2 = func_00221750(((r1 + 8191) & -0x2000));
    CharaDataUseFree(r2, ((r1 + 8191) & -0x2000));
    shMemCopy(r2, a1, ((((r1 + 8191) & -0x2000) + 63) & -64));
    return r2;
}
