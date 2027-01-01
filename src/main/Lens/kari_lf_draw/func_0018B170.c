/* CFLAGS: -O2,p */
/* GS packet: textured quad (four vertices, one colour) */
typedef int u128 __attribute__((mode(TI)));
typedef struct { float x, y, z, w; } V __attribute__((aligned(16)));
typedef struct { int x, y, z, w; } I __attribute__((aligned(16)));
extern V reverse_light_rate;
extern struct { long v; } D_0104CA60;
void func_002BCCB8(void *, u128);
void func_002BCEA8(void *, long);
void func_002BCCD0(void *);
void shLensFlarePolyFT4AddPacketGif(void *p, I a, I b0, I b1, I b2, I b3, V d, V e, V f, V g) {
    V q;
    float w;
    float s0; float t0; float s1; float t1; float s2; float t2; float s3; float t3;
    long rgba;
    unsigned int hi; unsigned int lo;
    q = reverse_light_rate;
    w = 1.0f;
    func_002BCCB8(p, *(u128 *)&q);
    func_002BCEA8(p, 0x5C);
    func_002BCEA8(p, *(long *)&D_0104CA60);
    t0 = d.y * w; hi = *(unsigned int *)&t0; s0 = d.x * w; lo = *(unsigned int *)&s0;
    func_002BCEA8(p, lo | ((unsigned long)hi << 32));
    rgba = (a.x | ((long)a.y << 8) | ((long)a.z << 16)) | ((long)0x8000 << 16);
    func_002BCEA8(p, ((long)*(unsigned int *)&w << 32) | rgba);
    func_002BCEA8(p, (b0.x | ((long)b0.y << 16)) | ((long)b0.z << 32));
    t1 = e.y * w; hi = *(unsigned int *)&t1; s1 = e.x * w; lo = *(unsigned int *)&s1;
    func_002BCEA8(p, lo | ((unsigned long)hi << 32));
    func_002BCEA8(p, ((long)*(unsigned int *)&w << 32) | rgba);
    func_002BCEA8(p, (b1.x | ((long)b1.y << 16)) | ((long)b1.z << 32));
    t2 = f.y * w; hi = *(unsigned int *)&t2; s2 = f.x * w; lo = *(unsigned int *)&s2;
    func_002BCEA8(p, lo | ((unsigned long)hi << 32));
    func_002BCEA8(p, ((long)*(unsigned int *)&w << 32) | rgba);
    func_002BCEA8(p, (b2.x | ((long)b2.y << 16)) | ((long)b2.z << 32));
    t3 = g.y * w; hi = *(unsigned int *)&t3; s3 = g.x * w; lo = *(unsigned int *)&s3;
    func_002BCEA8(p, lo | ((unsigned long)hi << 32));
    func_002BCEA8(p, ((long)*(unsigned int *)&w << 32) | rgba);
    func_002BCEA8(p, (b3.x | ((long)b3.y << 16)) | ((long)b3.z << 32));
    func_002BCCD0(p);
}
