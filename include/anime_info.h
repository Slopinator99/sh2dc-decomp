#ifndef ANIME_INFO_H
#define ANIME_INFO_H

/* One animation of a character. The fields are as Chacter/anime.c reads them; the names are ours. */
typedef struct {
    unsigned short id;
    unsigned short frames; /* end - start + 1 */
    short speed;           /* 2048: one frame of the animation per frame of the game; negative: backwards */
    unsigned short start, end;
    unsigned char loop;
    char pad; /* not 0 in a few tables; no code reads it */
} AnimeInfo;

#endif
