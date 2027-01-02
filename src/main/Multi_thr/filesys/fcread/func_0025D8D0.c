/* FcGetFileSize (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */

void warning_no_entry(void);
int FcFixFile(int *);
int fsSync(int, int);
int fcGetFileSize(int);

int FcGetFileSize(int *id) {
    int req;

    if (id == 0) {
        warning_no_entry();
        return 0;
    }
    req = FcFixFile(id);
    if (req != -1) {
        fsSync(0, req);
    }
    return fcGetFileSize(*id);
}
