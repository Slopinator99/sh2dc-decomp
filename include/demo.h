#ifndef DEMO_H
#define DEMO_H

/* A cutscene, as DramaDemoMain and DdsPlay (Event/demoview) read it. The names are ours. */
typedef struct {
    unsigned short start, end; /* frames */
} Demo_Message; /* when a subtitle is on the screen; 0xFFFF ends a list */

typedef struct {
    int number;
    void *data;   /* where the file with the camera, lights and characters is loaded */
    short *anime; /* animations of the characters, in the order of the file */
    Demo_Message *message;
    short first_message;
    int x14;
    int sound;
    float sound_time; /* starts then */
    float x, z;       /* added to the camera */
} Demo_Info;

#endif
