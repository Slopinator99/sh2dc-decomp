#ifndef FILE_ENTRY_H
#define FILE_ENTRY_H

/* One entry of the game's table of files. The table itself is made from the disc contents (names, containers, offsets and
   sizes), so it is not written in the source: an entry is called F_ and the path, with _ for everything that is not a
   letter or digit, and tools/check_data.py finds it by its path in the table of each version. */
typedef struct FileEntry {
    void *place; /* container, offset and size */
    char *path;
} FileEntry;

#endif
