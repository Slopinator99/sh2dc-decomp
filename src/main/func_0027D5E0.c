/* MoviePreSet (src/movie/movie_main.c, beta debug symbols, exact) */
int MovieSelectSlot();
int movieSubPreSet();
int MemShareAllocateEventMovie();

void MoviePreSet(int a0) {
    int r1;
    
    r1 = MovieSelectSlot();
    MemShareAllocateEventMovie(r1);
    movieSubPreSet(a0, 0);
}
