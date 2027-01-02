/* charaDataCopyNew: a name of ours, the original name is not known */
int shMemCopy();
int charaDataAlloc();
int CharaDataUseFree();
int FcGetFileSize();

int charaDataCopyNew(int a0, int a1) {
    int r1;
    int r2;
    
    r1 = FcGetFileSize();
    r2 = charaDataAlloc(((r1 + 8191) & -0x2000));
    CharaDataUseFree(r2, ((r1 + 8191) & -0x2000));
    shMemCopy(r2, a1, ((((r1 + 8191) & -0x2000) + 63) & -64));
    return r2;
}
