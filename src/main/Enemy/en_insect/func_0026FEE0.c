/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enINSCtrlApproach (src/Enemy/en_insect.c, beta debug symbols) */
void func_00148680(void *p, float a);
void func_00270C90(EnLOCAL_DATA *e);
int func_00146B90(int n);
void func_0014ABC0(int id, float *pos, float vol);
float *func_00145A10(EnLOCAL_DATA *e);
float func_00206960(void);
int func_00206950(void);
float func_00270CF0(void);
void func_00270760(EnLOCAL_DATA *e, float *pos, float a, float b, float c);
int func_00146C30(EnLOCAL_DATA *e);
int func_00145D50(void);

void func_0026FEE0(EnLOCAL_DATA *e) {
    float tmp[4];
    float k2;
    float k1;
    float spd;
    register float d;
    register float t;
    register float *b;
    register float *a;
    register float *dst;
    register float *src;

    if (e->slv == 0) {
        {
            SubCharacter *s = e->scp;
            func_00148680((char *)&e->path, s->rot.y);
        }
        e->u.ins.def_speed = e->u.ins.move_speed = 500.0f;
        func_00270C90(e);
        e->x100[0] = func_00146B90(0xF);
        e->slv++;
        {
            float v = 0.7f;
            float *p = &e->scp->pos.x;
            func_0014ABC0(0x49B2, p, v);
        }
    }
    src = func_00145A10(e);
    dst = tmp;
    asm {
        ASM_NOREORDER
        lq t7, 0(src)
        sq t7, 0(dst)
        ASM_REORDER
    }
    a = dst;
    b = &e->scp->pos.x;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        sqrt.s d, d
        ASM_REORDER
    }
    e->u.ins.def_speed += 250.0f * func_00206960();
    t = d / 500.0f;
    asm {
        sqrt.s t, t
    }
    spd = e->u.ins.def_speed * t;
    tmp[1] = -16800.0f;
    k1 = 0.8f;
    k2 = 0.08726646f;
    func_00270760(e, tmp, k1, k2, spd * func_00270CF0());
    if (func_00146C30(e) <= 0) {
        e->mlv = 2;
        e->slv = 0;
    } else if (d < 250.0f) {
        if (func_00145D50() != 0) {
            e->mlv = 2;
            e->slv = 0;
        } else {
            if ((e->x100[0] -= func_00206950()) <= 0) {
                e->mlv = 1;
                e->slv = 0;
            }
        }
    }
}
