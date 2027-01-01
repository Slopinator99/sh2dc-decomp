/* sh2gfw_AllClear_TrMAN (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
extern char Area_Data_Man[];
extern void memset(void *, int, int);

void sh2gfw_AllClear_TrMAN(void) {
    memset((void *)Area_Data_Man, 0, 0x250);
}
