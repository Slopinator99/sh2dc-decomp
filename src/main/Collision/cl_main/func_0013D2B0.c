/* clPermitColumnExpansion (src/Collision/cl_main.c, beta debug symbols, exact) */
extern unsigned char clPermColExpFlg[];

int RoomNameJms(void);

int clPermitColumnExpansion(void) {
    return clPermColExpFlg[RoomNameJms()];
}
