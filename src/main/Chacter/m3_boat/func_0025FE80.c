/* CFLAGS: -O2,p */
/* BoatCheckAnime (src/Chacter/m3_boat.c, beta debug symbols, align) */
typedef struct {
    char pad000[0x2B1];
    signed char anime_comp_type;       /* 0x2B1 */
} BoatChr;
typedef struct {
    BoatChr *chr;           /* 0x00 */
    unsigned char anim;     /* 0x04 */
    char pad05[7];
    int flg;                /* 0x0C */
    int flg2;               /* 0x10 */
} BoatWork;
int bot_anime_flg_on(int a0);
void boat_anim_set_all(char *name, int a1);
void bot_flg_on(int *p, int f);
void bot_flg_off(int *p, int f);
void mar_flg_off(int *p, int f);
void shCharacterAnimeSpeedAddY(void *p0, int p1);
extern BoatWork D_0120D710;
extern unsigned char D_0120D724;
extern unsigned int D_0039E5D8;
extern char D_003C91FC[];
extern char D_003C9208[];
extern char D_003C9214[];

void BoatCheckAnime(void *chr) {
    BoatWork *b = &D_0120D710;
    BoatChr *c = D_0120D710.chr;
    char *name;

    D_0120D724 = 0;
    if (bot_anime_flg_on(4) == 0) {
        if (b->anim != D_0039E5D8 || bot_anime_flg_on(8) != 0) {
            switch (b->anim) {
            case 0:
                name = D_003C91FC;
                break;
            case 1:
                name = D_003C9208;
                break;
            case 2:
                name = D_003C9214;
                break;
            }
            boat_anim_set_all(name, 10);
            bot_flg_on(&b->flg, 4);
            D_0039E5D8 = b->anim;
            mar_flg_off(&b->flg, 8);
            D_0120D724 = 1;
        }
    }
    if (c->anime_comp_type < 3) {
        bot_flg_off(&b->flg, 2);
    }
    if (c->anime_comp_type < 9) {
        bot_flg_off(&b->flg, 4);
    } else {
        shCharacterAnimeSpeedAddY(chr, 0x40);
    }
    if (c->anime_comp_type == -1) {
        bot_flg_on(&b->flg2, 1);
    } else {
        bot_flg_off(&b->flg2, 1);
    }
}
