/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; s8 p10[0x50]; } Vd; extern u16 D_011DD080; f32 func_00175440(f32);
static inline void ZQ(f32 *p) {
    asm {
        sq $0, 0(p)
    }
}
void func_002171E0(u8 kind, f32 width, f32 height, f32 *trans, f32 *start, f32 cycle, f32 ratio, Vd *vd) {
    f32 adj[4][4] __attribute__((aligned(16)));
    f32 r;

    ZQ(adj[0]);
    ZQ(adj[1]);
    ZQ(adj[2]);
    ZQ(adj[3]);
    if (kind == 0 || kind == 1) {
        if (D_011DD080 == 5) {
            adj[2][0] = 0.15f * width;
            adj[3][0] = 0.15f * -width;
        } else if (D_011DD080 == 1 || D_011DD080 == 2 || D_011DD080 == 4) {
            if (kind == 0) {
                width *= 0.8f;
            }
            r = func_00175440(3.1415927f * cycle);
            adj[0][0] = 0.4f * -width * r;
            adj[0][1] = 0.5f * -height * r;
            r = func_00175440(3.1415927f * (0.5f + cycle));
            adj[2][0] = 0.25f * -width * r;
            adj[3][0] = 0.35f * -width * r;
        } else if (D_011DD080 == 3) {
            height *= 0.5f;
            width *= 0.5f;
        } else {
            width *= 0.55f;
            adj[0][0] = 0.4f * -width;
            adj[1][0] = 0.4f * width;
        }
    } else {
        adj[0][0] = trans[0] * cycle - trans[0];
        adj[1][0] = trans[0] * cycle - trans[0];
        adj[2][0] = -trans[0];
        adj[3][0] = -trans[0];
    }
    vd[0].x = adj[0][0] + (start[0] + (trans[0] + -width * (1.0f - ratio)));
    vd[0].y = adj[0][1] + (start[1] + (-height + trans[1]));
    vd[0].z = adj[0][2] + (trans[2] + start[2]);
    vd[0].w = 1.0f;
    vd[1].x = adj[1][0] + (start[0] + (trans[0] + width * ratio));
    vd[1].y = adj[1][1] + (start[1] + (-height + trans[1]));
    vd[1].z = adj[1][2] + (trans[2] + start[2]);
    vd[1].w = 1.0f;
    vd[2].x = adj[2][0] + (start[0] + (trans[0] + -width * (1.0f - ratio)));
    vd[2].y = adj[2][1] + (start[1] + (0.15 * height + trans[1]));
    vd[2].z = adj[2][2] + (trans[2] + start[2]);
    vd[2].w = 1.0f;
    vd[3].x = adj[3][0] + (start[0] + (trans[0] + width * ratio));
    vd[3].y = adj[3][1] + (start[1] + (0.15 * height + trans[1]));
    vd[3].z = adj[3][2] + (trans[2] + start[2]);
    vd[3].w = 1.0f;
}
