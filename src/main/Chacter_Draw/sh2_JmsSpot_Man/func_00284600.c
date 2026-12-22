/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern s16 D_003A7EB8, D_003A7EBA, D_003A7EBC, D_003A7EBE; extern f32 D_003A7EC4, D_003A7ECC, D_003A7EDC, D_002D6C90, D_002D6C94, D_002D6C98; extern u32 D_002D6E40;
void func_00284540(void); void func_002844C0(void); void func_0017C970(f32);
static inline u32 rnd(void) { u32 s = D_002D6E40;
    s = s * 0x19660D + 0x3C6EF35F;
    D_002D6E40 = s;
    return s; }
void func_00284600(void) {
    D_003A7EBA++;
    if (D_003A7EBA >= D_003A7EBC) {
        D_003A7EBA = 0;
        if (D_003A7EBE) {
            func_00284540();
        } else {
            func_002844C0();
        }
    } else {
        D_003A7EDC = rnd() / 4294967296.0f;
        D_003A7ECC = D_003A7EC4 - D_003A7EB8 * D_003A7EDC;
    }
    D_002D6C90 = D_002D6C94 = D_002D6C98 = D_003A7ECC;
    func_0017C970(D_003A7EDC);
}
