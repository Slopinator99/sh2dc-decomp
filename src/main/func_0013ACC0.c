/* clGetHitSectListVECHIT (src/Collision/cl_main.c, beta debug symbols, exact) */
int BgIsOut();
void clGetHitSectListVECHITOutDoor();
void clGetHitSectListVECHITInDoor();

void clGetHitSectListVECHIT(int a0, int a1) {
    if (BgIsOut(0) != 0) {
        clGetHitSectListVECHITOutDoor(a0, a1);
    } else {
        clGetHitSectListVECHITInDoor(a0, a1);
    }
}
