/* FcRead (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */

void warning_no_entry(void);
void file_trans_merge_to_direct(int *);
void fcFixFile(int);
int fcRead(int, void *);

int FcRead(int *id, void *databuf) {
    int file;

    if (id == 0) {
        warning_no_entry();
        return -1;
    }
    file = *id;
    file_trans_merge_to_direct(id);
    fcFixFile(file);
    return fcRead(file, databuf);
}
