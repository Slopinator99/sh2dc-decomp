/* UpdateFParam (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */

typedef struct P
{
  char pad[0x70];
  float a;
  float b;
  char pad2[8];
  float c;
  float d;
  char pad3[8];
  float e;
  float f;
} P;
void func_00128210(P *p)
{
  float a = p->a;
  float b = p->b;
  float one = 1.0f;
  P *new_var;
  float t = one / (a - b);
  float d = -(t * b);
  p->c = t;
  p->d = d;
  d = p->a / (p->a - p->b);
  t = d;
  new_var = p;
  p->f = t;
  p->e = (-t) * new_var->b;
}
