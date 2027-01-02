/* CFLAGS: -O2,p */
typedef struct {
    unsigned char d[0x28];
} PadData;
typedef struct {
    unsigned char d[8];
} KeyData;
void padGetRawData(int port, int slot, void *pad);
void shSysKeyNormalize(PadData *pad);
void shSysKeyAdjust(PadData *pad);
void printR_padstep(int port, int slot);
void printR_paddata(PadData *pad);
void shGameKeyConvert(KeyData *key, void *pad);
void printR_keydata(KeyData *key);

void printR_padport(int port, int slot, int normalize, int adjust, int step, int data, int key) {
    PadData pad;
    KeyData kd;

    if (data || key) {
        padGetRawData(port, slot, &pad);
        if (normalize) {
            shSysKeyNormalize(&pad);
        }
        if (adjust) {
            shSysKeyAdjust(&pad);
        }
    }
    if (step) {
        printR_padstep(port, slot);
    }
    if (data) {
        printR_paddata(&pad);
    }
    if (key) {
        shGameKeyConvert(&kd, &pad);
        printR_keydata(&kd);
    }
}
