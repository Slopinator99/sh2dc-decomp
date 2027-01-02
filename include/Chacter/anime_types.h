/* The animation tables of the humans. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef CHACTER_ANIME_TYPES_H
#define CHACTER_ANIME_TYPES_H


typedef struct {
    char pad[0x280];
    int f280;
    char pad2[0x310 - 0x284];
    int f310;
} HumanAnimeChara;

typedef struct {
    int a, b, c;
} HumanAnimeRow;

#endif
