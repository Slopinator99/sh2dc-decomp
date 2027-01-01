/* make_bg_reftag_pool_and_kick_packet_for_parallel (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
typedef struct { long long lo; long long hi; } Q128;
typedef union Q_WORDDATA Q_WORDDATA;
typedef struct SHADOW_OUTDOOR_MAN SHADOW_OUTDOOR_MAN;
typedef struct SHADOW_PACKET_BUF SHADOW_PACKET_BUF;
typedef struct SHADOW_SHAPE_FRAME SHADOW_SHAPE_FRAME;
union Q_WORDDATA
{
	unsigned int ui32[4];
	unsigned short us16[8];
	float fl32[4];
	unsigned char uc8[16];
	int si32[4];
	short ss16[8];
	char sc8[16];
	unsigned long long ul64[2];
	Q128 ul128;
};
struct SHADOW_PACKET_BUF
{
	Q_WORDDATA* head;
	Q_WORDDATA* curr;
};
struct SHADOW_OUTDOOR_MAN
{
	unsigned short kind;
	short map_id;
	unsigned char lighting_mode;
	unsigned char obj_num;
	short light_kind;
	float light_pos[4];
	float light_dir[4];
	float light_param[4];
	Q_WORDDATA* raw_data;
	SHADOW_SHAPE_FRAME* shape;
};
struct SHADOW_SHAPE_FRAME
{
	float local_world[4][4];
	float local_light_position[4];
	Q_WORDDATA length;
	unsigned int* pRefPacket;
	unsigned int* pRawData;
	unsigned int* pKickAddr;
	short obj_id;
};
void sh2shd_make_reftag_pool_outdoor_for_parallel();
void sh2shd_add_outdoor_to_kick_packet();
void make_bg_reftag_pool_and_kick_packet_for_parallel();
extern char D_0113683C[];
extern SHADOW_PACKET_BUF D_0113684C;
extern SHADOW_PACKET_BUF D_01136854;

void make_bg_reftag_pool_and_kick_packet_for_parallel(void) {
    SHADOW_OUTDOOR_MAN **temp_s1;
    SHADOW_OUTDOOR_MAN *temp_a0;
    s32 var_s0;

    var_s0 = 0;
    while (var_s0 < 4) {
        temp_s1 = (struct SHADOW_OUTDOOR_MAN **)(D_0113683C + (var_s0 * 4));
        temp_a0 = *temp_s1;
        if ((temp_a0 != NULL) && (temp_a0->light_kind == 4)) {
            sh2shd_make_reftag_pool_outdoor_for_parallel(temp_a0, &D_0113684C);
            sh2shd_add_outdoor_to_kick_packet(*temp_s1, &D_01136854);
        }
        var_s0 += 1;
    }
}
