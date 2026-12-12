/* CFLAGS: -O2,p */
typedef struct {
    unsigned char d[0x28];
} PadData;
typedef struct {
    unsigned char d[8];
} KeyData;
void func_00192710(int port, int slot, void *pad);
void func_001C8E50(PadData *pad);
void func_001C91F0(PadData *pad);
void func_0021E2A0(int port, int slot);
void func_0021E2F0(PadData *pad);
void func_001C96D0(KeyData *key, void *pad);
void func_0021E3C0(KeyData *key);

void printR_padport(int port, int slot, int normalize, int adjust, int step, int data, int key) {
    PadData pad;
    KeyData kd;

    if (data || key) {
        func_00192710(port, slot, &pad);
        if (normalize) {
            func_001C8E50(&pad);
        }
        if (adjust) {
            func_001C91F0(&pad);
        }
    }
    if (step) {
        func_0021E2A0(port, slot);
    }
    if (data) {
        func_0021E2F0(&pad);
    }
    if (key) {
        func_001C96D0(&kd, &pad);
        func_0021E3C0(&kd);
    }
}
