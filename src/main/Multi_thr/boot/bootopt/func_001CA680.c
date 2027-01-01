/* CFLAGS: -O2,p */
/* key_index (static) and BootOptGet (src/Multi_thr/boot/bootopt.c, beta debug symbols): BootOptGet keeps the
 * option argument in $a1 across key_index, which mwcc only does when the callee is a static function defined
 * earlier in the same file. */
typedef struct BootOpt {
    int *var;
    char key;
    char arg;
    char pad6[2];
    int (*conv)(char *);
    char padC[8];
    int set;
} BootOpt;

typedef struct {
    BootOpt *opt[62];
} BootOptIndex;

extern BootOpt BootOptItemList[];
extern BootOptIndex D_0117F640;
extern char *D_01F25430;
extern int D_003AE694;

int UtilStrCpyL(char *dst, char *src, int n);
int func_002973E8(int argc, char **argv, char *opts);

static int key_index(int a0) {
    if (a0 >= 0x61 && a0 < 0x7B) {
        a0 -= 0x47;
    } else if (a0 >= 0x41 && a0 < 0x5B) {
        a0 -= 0x41;
    } else {
        a0 = -1;
    }
    return a0;
}

void BootOptGet(int argc, char **argv) {
    char opts[0x100];
    BootOptIndex idx = D_0117F640;
    char *p;
    int left;
    BootOpt *o;
    int c;
    int k;
    int n;
    int i;
    int v;
    char *arg;

    left = 0xFF;
    o = BootOptItemList;
    p = opts;
    while (left > 0 && o->var != 0) {
        k = o->key;
        k = key_index(k);
        if (k >= 0) {
            idx.opt[k] = o;
            n = UtilStrCpyL(p, &o->key, left);
            p += n;
            left -= n;
        }
        o++;
    }
    for (c = func_002973E8(argc, argv, opts); c != -1; c = func_002973E8(argc, argv, opts)) {
        arg = D_01F25430;
        i = key_index(c);
        if (i >= 0 && (o = idx.opt[i]) != 0) {
            if (o->conv != 0) {
                v = o->conv(arg);
            } else if (o->arg == ':') {
                v = *(int *)arg;
            } else {
                v = 1;
            }
            o->set = 1;
            if (o->var != 0) {
                *o->var = v;
            }
        }
    }
    while (D_003AE694 < argc) {
        D_003AE694++;
    }
}
