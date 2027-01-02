/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void shQzero(void *, s32);
void PictureDraw(PicDraw_Data *);
s32 filterIsActive(void);
void DramaDemoFade(void) {
    PicDraw_Data s __attribute__((aligned(16)));
    if (filterIsActive() == 0) {
        shQzero(&s, 0x44);
        s.r = 0;
        s.g = 0;
        s.b = 0;
        s.status |= 0x10;
        s.test_ate = 0;
        s.test_atst = 0;
        s.test_aref = 0;
        s.test_afail = 0;
        s.test_date = 0;
        s.test_datm = 0;
        s.test_zte = 1;
        s.test_ztst = 1;
        s.status |= 0x40;
        s.x0 = -0x1000;
        s.y0 = -0x1000;
        s.x1 = 0x1000;
        s.y1 = -0xC00;
        s.status |= 2;
        PictureDraw(&s);
        s.x0 = -0x1000;
        s.y0 = 0xC00;
        s.x1 = 0x1000;
        s.y1 = 0x1000;
        s.status |= 2;
        s.pad[0] = 0;
        s.status |= 0x100;
        PictureDraw(&s);
    }
}
