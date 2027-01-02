/* CFLAGS: -O2,p */
/* evPictureMessageStep: a name of ours, the original name is not known */
#include "types.h"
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
int EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void EvSubPictureInit();
void EvSubPictureStart();
void fontClear();
void fontMessageNum();
int fontGetStatus();
int fsSync();
int shPadGetTrigger(int, u64);
int SeCall(int sd_no, float volume, int stereo);
char * gameGetReadBuffer();
void ScreenEffectFadeStart(int type, float time);
int ScreenEffectFadeCheck();
int FcRead();
extern int D_003FF780;
extern int ev_s_step;
extern char D_011C1E80[];
s32 playerSetEventFlag4000();
s32 evDrawCursorFade();

s32 evPictureMessageStep(fsFileIndex *file, s32 msg) {
    switch (ev_s_step) {
    case 0:
        FcRead(file, gameGetReadBuffer());
        ScreenEffectFadeStart(1, 0.0f);
        EvSubPictureInit();
        playerSetEventFlag4000(D_003FF780, 1);
        ev_s_step = 4;
        break;
    case 4:
        if ((fsSync(1, -1) >= 0) && (ScreenEffectFadeCheck() != 0)) {
            ScreenEffectFadeStart(4, 0.0f);
            ev_s_step = 7;
        }
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ev_s_step = 2;
        }
        break;
    case 2:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if ((shPadGetTrigger(0, 0x100000ULL << 32) != 0) || (shPadGetTrigger(0, 0x200000ULL << 32) != 0)) {
            fontMessageNum(D_011C1E80, msg & 0xFFFF);
            SeCall(0x2B17, 1.0f, 0);
            ev_s_step = 3;
        }
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (fontGetStatus() == -2) {
            fontClear();
            ScreenEffectFadeStart(2, 0.0f);
            ev_s_step = 6;
        }
        break;
    case 6:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ev_s_step = 0xB;
        }
        break;
    case 11:
        playerSetEventFlag4000(D_003FF780, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
