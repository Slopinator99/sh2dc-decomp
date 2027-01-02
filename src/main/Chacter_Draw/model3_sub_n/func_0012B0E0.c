/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "vector_types.h"

typedef struct 
{
  u8 parent;
  u8 child;
} Sp;
extern FloatArray44 *D_0046FE80;
void shMulMatrix(void *, void *, void *);
void Model3UpdateEnvelopeMatrices(Model *model)
{
  s32 n_pairs;
  FloatArray44 *default_pcms;
  FloatArray44 *skeleton_matrices;
  Sp *pairs;
  FloatArray44 *envelope_matrices;
  s32 i;
  n_pairs = model->n_skeleton_pairs;
  default_pcms = (FloatArray44 *) (((s32) model) + model->default_pcms_offset);
  skeleton_matrices = D_0046FE80;
  pairs = (Sp *) (((s32) model) + model->skeleton_pairs_offset);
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
    shMulMatrix(em, cvm, pcm);
  }

}
