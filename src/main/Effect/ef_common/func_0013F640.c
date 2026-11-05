/* SetEffectVertexSpriteXZ (src/Effect/ef_common.c, beta debug symbols, exact) */

void SetEffectVertexSpriteXZ(float *a0, float a1, float a2)
{
  float x;
  float new_var;
  float z;
  float w;
  float h;
  new_var = 2.0f;
  x = (-a1) / new_var;
  a0[27 * 0] = x;
  a0[1] = 0.0f;
  z = (-a2) / new_var;
  a0[2] = z;
  a0[3] = 1.0f;
  w = a1 / new_var;
  a0[24] = w;
  a0[25] = 0.0f;
  a0[26] = z;
  a0[27] = 1.0f;
  a0[48] = x;
  a0[49] = 0.0f;
  h = a2 / new_var;
  a0[50] = h;
  a0[51] = 1.0f;
  a0[72] = w;
  a0[73] = 0.0f;
  a0[74] = h;
  a0[75] = 1.0f;
}
