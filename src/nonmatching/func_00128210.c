typedef struct P {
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

void func_00128210(P *p) {
    float a = p->a;
    float b = p->b;
    float one = 1.0f;
    float t = one / (a - b);

    float d = -(t * b);

    p->c = t;
    p->d = d;
    t = p->a / (p->a - p->b);
    p->f = t;
    p->e = -t * p->b;
}
