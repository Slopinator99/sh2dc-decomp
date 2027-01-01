/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
typedef int u128 __attribute__((mode(TI)));
typedef struct { V r[4]; } M; typedef struct { s32 x, y, z, w; } Iv __attribute__((aligned(16))); typedef struct { u128 *p; } Pk;
Pk *HH_Vif1Packet_Current_Get(void); void HH_ClassWrapper_WorldScreenMatrix_Get(M *); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(M *); void func_002BDDF0(V *, V *, f32); void func_002BDE08(M *, M *, V *); void func_002BDBB8(M *, M *, M *); void func_0025B150(M *); void func_002BDE38(V *, V *); f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32); void func_002BE198(V *, V *, f32, f32); void func_002BDE80(Iv *, V *); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(Iv *, V *, M *, M *, V *, s32); f32 HH_ClassWrapper_FogParameter_A_Get(void); f32 HH_ClassWrapper_FogParameter_B_Get(void); void func_002BCCD0(Pk *); void HH_Vif1PacketBuffer_GifTag_Close(void);
typedef struct { u8 p[0x14]; f32 x14; s32 x18, x1C; f32 x20; } A; extern u128 *D_003AE630[]; extern V D_003AE670; extern V D_003AE3F0[]; extern s32 D_003AE660;
s32 func_00294BF0(A *a, void *b, V *v) {
    Pk *p = HH_Vif1Packet_Current_Get(); u128 *t = D_003AE630[a->x18];
    M m; M m2; M m3; Iv iv; Iv col; V o; V c;
    HH_ClassWrapper_WorldScreenMatrix_Get(&m2); HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(&m);
    func_002BDDF0(&m.r[0], &m.r[0], a->x14); func_002BDDF0(&m.r[1], &m.r[1], a->x14); func_002BDDF0(&m.r[2], &m.r[2], a->x14);
    func_002BDE08(&m, &m, v); func_002BDBB8(&m2, &m2, &m); func_0025B150(&m3); func_002BDBB8(&m3, &m3, &m);
    D_003AE670.w = a->x20; func_002BDE38(&c, &D_003AE670); { f32 k = 1.0f; c.w *= k; c.w += 12.0f; }
    func_002BE198(&c, &c, 0.0f, 255.0f); func_002BDE80(&col, &c);
    HH_Vif1PacketBuffer_GifTag_Open(); HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    p->p[0] = *(u128 *)&col;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &o, &m2, &m3, D_003AE3F0, 0x3F); p->p[1] = t[0]; { s32 t = D_003AE660 << 4; iv.z += t; } p->p[2] = *(u128 *)&iv;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &o, &m2, &m3, D_003AE3F0 + 3, 0x3F); p->p[3] = t[3]; { s32 t = D_003AE660 << 4; iv.z += t; } p->p[4] = *(u128 *)&iv;
    p->p += 5;
    func_002BCCD0(p); HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
