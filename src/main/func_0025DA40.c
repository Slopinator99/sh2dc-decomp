/* fcReadPartMerged: a name of ours, the original name is not known */

void warning_no_entry(void);
void file_trans_merge_to_direct(int *);
void fcFixFile(int);
int fsRequestReadPart(int, void *, int, int);

int fcReadPartMerged(int *id, void *databuf, int offset, int size) {
    int file;

    if (id == 0) {
        warning_no_entry();
        return -1;
    }
    file = *id;
    file_trans_merge_to_direct(id);
    fcFixFile(file);
    return fsRequestReadPart(file, databuf, offset, size);
}
