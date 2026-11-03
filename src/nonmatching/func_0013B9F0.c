void clCheckHitEyeVectorNoThru();
void clCheckHitEyeVector();
void clCheckHitEyeVectorAllNoThru();

void clCheckHitEyes(int a0, int a1, int a2, int a3, int t0) {
    switch (t0) {
    case 2:
        clCheckHitEyeVectorAllNoThru();
        break;
    case 0:
        clCheckHitEyeVectorNoThru();
        break;
    case 1:
        clCheckHitEyeVector();
        break;
    }
}
