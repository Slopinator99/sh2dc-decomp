/* enONISetAnimeForce: a name of ours, the original name is not known */
typedef struct E {
    unsigned short a;
    unsigned short b;
} E;

extern E D_00374490[];
void enAnimeSet();

void enONISetAnimeForce(int a0, int a1) {
    enAnimeSet(a0, a1, D_00374490[a1].a);
}
