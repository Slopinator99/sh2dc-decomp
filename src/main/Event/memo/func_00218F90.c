/* CFLAGS: -O2,p */
/* MemoSelect (src/Event/memo.c, beta debug symbols) */
#include "version.h"
typedef struct {
    short flag;             /* 0x0 */
    short pad2;
    short name;             /* 0x4 */
    char pad6[0xA];
} MemoTbl;
typedef struct {
    short idx;              /* 0x0 */
    short name;             /* 0x2 */
} MemoItem;
extern MemoTbl D_00374DE0[];
extern unsigned int D_011377B0[];
extern int D_01101B8C;
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;
extern int D_011F1EB0;
extern int D_011F1EA8;
extern int data_pic_etc_p_memo_tex;
extern char D_011C1E80[];
int shPadGetTrigger(int port, unsigned long long mask);
int shPadGetRepeat(int port, int mask);
void MemoPictureBaseDraw(int a);                  /* MemoPictureBaseDraw */
void fontClear(void);                   /* fontClear */
void fontPrintStrNum(char *f, unsigned short n, int x, int y);   /* fontPrintStrNum */
void MemoSelectBarDraw(short n, int y);         /* MemoSelectBarDraw */
void fontSetAlpha(unsigned char a);        /* fontSetAlpha */

void MemoSelect(void) {
    MemoItem list[V2001(60, 56)];
    int n;
    int y;
    int i;
    int j;
    short *p;
    short *q;
    int a;

    n = 0;
    for (i = 0; i < V2001(0x39, 0x36); i++) {
        if ((D_011377B0[D_00374DE0[i].flag >> 5] >> (D_00374DE0[i].flag & 0x1F)) & 1) {
            list[n].idx = i;
            list[n].name = D_00374DE0[i].name;
            n++;
        }
    }
    if (shPadGetTrigger(0, 0x10000000000000LL) != 0) {
        D_01101B8C = 2;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    } else if (shPadGetTrigger(0, 0x20000000000000LL) != 0) {
        D_01101B8C = 3;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    } else if (shPadGetRepeat(0, 0x4400400) != 0) {
        D_011F1EB0--;
        if (D_011F1EB0 < 0) {
            D_011F1EB0 = n - 1;
        }
        D_011F1EA8++;
        if (D_011F1EA8 > 3) {
            D_011F1EA8 = 3;
        }
    } else if (shPadGetRepeat(0, 0x8800800) != 0) {
        D_011F1EB0++;
        if (D_011F1EB0 >= n) {
            D_011F1EB0 = 0;
        }
        D_011F1EA8--;
        if (D_011F1EA8 < -3) {
            D_011F1EA8 = -3;
        }
    }
    data_pic_etc_p_memo_tex = list[D_011F1EB0].idx;
    MemoPictureBaseDraw(0x60);
    fontClear();
    if (n < 12) {
        for (i = 0; i < n; i++) {
            y = 0x100 - n * 16 + i * 32;
            p = &list[i].name;
            fontPrintStrNum(D_011C1E80, *p, 0x100, y);
            if (i == D_011F1EB0) {
                MemoSelectBarDraw(*p, y);
            }
        }
    } else {
        for (i = 0; i < 13; i++) {
            j = i + (D_011F1EB0 + D_011F1EA8 - 6);
            if (j < 0) {
                j += n;
            }
            if (j >= n) {
                j -= n;
            }
            y = i * 32 + 0x30;
            switch (i) {
            default:
                a = 0x80;
                break;
            case 2:
            case 10:
                a = 0x40;
                break;
            case 1:
            case 11:
                a = 0x20;
                break;
            case 0:
            case 12:
                a = 0x10;
                break;
            }
            fontSetAlpha(a);
            q = &list[j].name;
            fontPrintStrNum(D_011C1E80, *q, 0x100, y);
            if (j == D_011F1EB0) {
                MemoSelectBarDraw(*q, y);
            }
        }
    }
}
