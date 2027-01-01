/* CFLAGS: -O1,p */
#include "types.h"

void sh2gfw_SetNoise_CharaTexture(int charaid);
void sh2gfw_RemoveNoise_CharaTexture(int charaid);
int SeCallPos(int sd_no, float volume, float* pos, int status);
int RoomNameJms(void);
extern f32 D_01F2ADF0;

void func_01F28DC0(void) {
    if (RoomNameJms() == 0x18) {
        if ((*(volatile u32 *)0x011377B8 >> 5) & 1) {
            SeCallPos(0x3E80, 0.3f, &D_01F2ADF0, 0xC);
            sh2gfw_SetNoise_CharaTexture(0x557);
            *(volatile u32 *)0x011377B8 = *(volatile u32 *)0x011377B8 | 0x40;
            return;
        }
        sh2gfw_RemoveNoise_CharaTexture(0x557);
    }
}
