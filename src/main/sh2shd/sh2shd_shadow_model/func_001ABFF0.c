extern char *D_0113683C[4];
extern char D_0113684C[], D_01136854[];
void shadowMakeVertexTags(char *, char *, float);
void sh2shd_add_outdoor_to_kick_packet(char *, char *);
void make_bg_reftag_pool_and_kick_packet_for_spot(float a) {
    int i;
    for (i = 0; i < 4; i++) {
        char **p = &D_0113683C[i];
        if (*p != 0 && *(short *)(*p + 6) == 0) {
            shadowMakeVertexTags(*p, D_0113684C, a);
            sh2shd_add_outdoor_to_kick_packet(*p, D_01136854);
        }
    }
}
