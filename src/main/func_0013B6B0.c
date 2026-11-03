/* clGetHitSectListMOVE (src/Collision/cl_main.c, beta debug symbols, exact) */
int BgIsOut(int);
void clGetHitSectListMOVEOutDoor(int);
void clGetHitSectListMOVEInDoor(int);

void clGetHitSectListMOVE(int a0) {
    if (BgIsOut(0) != 0) {
        clGetHitSectListMOVEOutDoor(a0);
    } else {
        clGetHitSectListMOVEInDoor(a0);
    }
}
