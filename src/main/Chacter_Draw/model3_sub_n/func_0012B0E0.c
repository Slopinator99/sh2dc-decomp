/* CFLAGS: -O2,p */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef f32 Mt[4][4];
typedef struct 
{
  u8 parent;
  u8 child;
} Sp;
typedef struct 
{
  u8 p[0x14];
  s32 n;
  s32 pairs;
  s32 pcms;
} Model;
extern Mt *D_0046FE80;
void func_00175D00(void *, void *, void *);
void func_0012B0E0(Model *model)
{
  s32 n_pairs;
  Mt *default_pcms;
  Mt *skeleton_matrices;
  Sp *pairs;
  Mt *envelope_matrices;
  s32 i;
  n_pairs = model->n;
  default_pcms = (Mt *) (((s32) model) + model->pcms);
  skeleton_matrices = D_0046FE80;
  pairs = (Sp *) (((s32) model) + model->pairs);
  envelope_matrices = skeleton_matrices + 0x80;
  for (i = 0; i < n_pairs; i++)
  {
    Sp *pair;
    f32 (*em)[4];
    s32 child_no;
    f32 (*pcm)[4];
    f32 (*cvm)[4];
    pair = &pairs[i];
    em = envelope_matrices[i];
    child_no = pair->child;
    pcm = default_pcms[i];
    cvm = skeleton_matrices[child_no];
    func_00175D00(em, cvm, pcm);
  }

}
