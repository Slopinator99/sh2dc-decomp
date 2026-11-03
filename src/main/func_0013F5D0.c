/* SetEffectVertexSpriteXY (src/Effect/ef_common.c, beta debug symbols, exact) */

void SetEffectVertexSpriteXY(float *a0, float a1, float a2)
{
  float x;
  float y;
  float w;
  float h;
  x = (-a1) / ((0, 2.0f));
  a0[0] = x;
  y = (-a2) / 2.0f;
  a0[1] = y;
  a0[2] = 0.0f;
  a0[3] = 1.0f;
  w = a1 / 2.0f;
  a0[24] = w;
  a0[25] = y;
  a0[26] = 0.0f;
  a0[27] = 1.0f;
  a0[48] = x;
  h = a2 / 2.0f;
  a0[49] = h;
  a0[50] = 0.0f;
  a0[51] = 1.0f;
  a0[72] = w;
  a0[73] = h;
  a0[74] = 0.0f;
  a0[75] = 1.0f;
}
