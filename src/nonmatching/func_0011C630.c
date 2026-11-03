extern char D_003FF780[];
extern char D_003FF804[];
extern char D_003FF800[];
extern void lower_st_set(int, void *);
extern void lower_flg_set(int, void *);
extern void upper_st_set(int, void *);
extern void upper_flg_set(int, void *);
extern void player_flg_on(void *, int);

void PlayerUpdateStatusStand3D(void) {
    lower_st_set(0, (void *)D_003FF780);
    lower_flg_set(0, (void *)D_003FF780);
    upper_st_set(0, (void *)D_003FF780);
    upper_flg_set(0, (void *)D_003FF780);
    player_flg_on((void *)D_003FF804, 0x1);
    player_flg_on((void *)D_003FF800, 0x1);
}
