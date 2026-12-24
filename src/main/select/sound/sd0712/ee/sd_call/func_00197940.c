/* CFLAGS: -O2,p */
/* SdSifInit (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
typedef int s32;

typedef struct {
    char x0[0x24];
    void *x24;  /* binding is retried until this is set */
} SifClient;

extern SifClient D_010F13E0;
extern char D_003C3180[];

void func_002AB970(s32);
s32 func_002ABFE0(SifClient *, s32, s32);
void func_001EA410(char *);
void func_002A92A0(s32);

s32 SdSifInit(void) {
    s32 i;

    func_002AB970(0);
    for (;;) {
        if (func_002ABFE0(&D_010F13E0, 0x15, 0) < 0) {
            func_001EA410(D_003C3180);
            for (;;) {
            }
        }
        if (D_010F13E0.x24 != 0) {
            break;
        }
        i = 0x10000;
        while (i--) {
        }
    }
    func_002A92A0(0);
    return 0;
}
