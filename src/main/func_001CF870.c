/* CFLAGS: -O2,p */
/* gameOverStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct _anon_data_bg_1 _anon_data_bg_1;
struct _anon_data_bg_0
{
	struct
	{
		int type : 8;
		int number : 24;
	};
	int pad0;
	int pad1;
	int pad2;
};
struct _anon_data_bg_1
{
	fsFile* fp;
	char* name;
};
void fontClear();
int fsSync();
char * gameGetReadBuffer();
void ScreenEffectFadeStart(int type, float time);
int ScreenEffectFadeCheck();
int FcRead();
int shSdCall();
int shSdStat();
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;
void gameOverInit();
s32 gameOverDraw();
extern fsFileIndex D_003D26D8;
extern s32 D_0117FB50;
extern s32 D_0117FB58;

s32 gameOverStep(void) {
    s32 step = D_01101B90;
    switch (step) {
    case 0:
        D_0117FB58 = 0;
        D_01101B90 = step + 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 1:
        fontClear();
        D_0117FB50 = FcRead(&D_003D26D8, gameGetReadBuffer());
        D_0117FB58 = 0;
        if (D_0117FB50 != -1) {
            fsSync(0, D_0117FB50);
        }
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEA7B, 0xEA78), 0, 0, 0);
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 2:
        if ((shSdStat() & 0xF0) == 0x20) {
            break;
        }
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 3:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        shSdCall(0x3F7, 0, 0, 0);
        gameOverInit();
        ScreenEffectFadeStart(4, 0.0f);
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    case 4:
        if (gameOverDraw() != 0) {
            D_01101B90 += 1;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
            ScreenEffectFadeStart(1, 0.0f);
        }
        break;
    case 5:
        return ScreenEffectFadeCheck() != 0;
    }
    return 0;
}
