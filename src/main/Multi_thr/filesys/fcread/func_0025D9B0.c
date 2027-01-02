/* FcReadPart (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */

void warning_no_entry(void);
void file_trans_merge_to_direct(int *);
void fcFixFile(int);
int fcReadPart(int, void *, int, int);

int FcReadPart(int *id, void *databuf, int offset, int size) {
    int file;

    if (id == 0) {
        warning_no_entry();
        return -1;
    }
    file = *id;
    file_trans_merge_to_direct(id);
    fcFixFile(file);
    return fcReadPart(file, databuf, offset, size);
}
