/* MovieTitlePreSet (src/movie/movie_main.c, beta debug symbols, exact) */
extern void MemShareAllocateTitleMovie();
extern void movieSubPreSet(int, int);

void MovieTitlePreSet(int p0) {
    MemShareAllocateTitleMovie();
    movieSubPreSet(p0, 0);
}
