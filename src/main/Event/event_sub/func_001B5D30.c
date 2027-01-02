/* CFLAGS: -O2,p */
/* EvSubItemGetAndAnim (src/Event/event_sub.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
SubCharacter* shCharacterGetSubCharacter();
void shCharacterAnimePause();
void shCharacterAnimeRestart();
int shCharacterAnimeIsEnd();
int SeCall(int sd_no, float volume, int stereo);
void ItemGet();
void fontClear();
void fontMessageNum();
int fontGetStatus();
int shCharacter_Manage_Delete();
int PlayerEventAnimeSuccessFrame();
extern SubCharacter *D_003FF780;
extern int D_01137710;
extern int ev_s_step;
extern char D_011C1E80[];
s32 playerSetEventFlag4000();
s32 playerRequestEventAnime();
extern u16 D_002E30D0[];
extern s32 D_01137708;
extern f32 D_01137C58;

s32 EvSubItemGetAndAnim(s32 kind, s32 message) {
    SubCharacter *c;

    switch (ev_s_step) {
    case 0:
        playerSetEventFlag4000(D_003FF780, 1);
        D_01137C58 = D_003FF780->pos.y;
        c = shCharacterGetSubCharacter(D_002E30D0[kind], 0);
        if ((c != NULL) && ((D_01137C58 - c->pos.y) < 100.0f)) {
            playerRequestEventAnime(0x4E21);
            ev_s_step = 9;
        } else {
            playerRequestEventAnime(0x65);
            ev_s_step = 0xA;
        }
        break;
    case 9:
        if (D_01137710 != 0) {
            D_01137708 = 0;
            ev_s_step = 0xB;
        } else if (PlayerEventAnimeSuccessFrame() != 0) {
            shCharacterAnimePause(D_003FF780);
            ev_s_step = 0xA;
        }
        break;
    case 10:
        fontMessageNum(D_011C1E80, message & 0xFFFF);
        SeCall(0x2B21, 1.0f, 0);
        ev_s_step = 3;
        break;
    case 3:
        if ((fontGetStatus() == -2) || (D_01137710 != 0)) {
            ItemGet(kind);
            fontClear();
            c = shCharacterGetSubCharacter(D_002E30D0[kind], 0);
            if ((c != NULL) && ((D_01137C58 - c->pos.y) < 100.0f)) {
                shCharacterAnimeRestart(D_003FF780);
                ev_s_step = 8;
            } else {
                ev_s_step = 0xB;
            }
            if (c != NULL) {
                shCharacter_Manage_Delete(c, 0, 0);
            }
        }
        break;
    case 8:
        if ((shCharacterAnimeIsEnd(D_003FF780) != 0) || (D_01137710 != 0)) {
            ev_s_step = 0xB;
        }
        break;
    case 11:
        playerSetEventFlag4000(D_003FF780, 0);
        return 1;
    }
    return 0;
}
