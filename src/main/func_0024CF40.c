/* effectSetBloodColor: a name of ours, the original name is not known */
extern void Blood00_SetColorKind();
extern void Blood01_SetColorKind(int);
extern void Blood02_SetColorKind(int);
extern void Blood03_SetColorKind(int);
extern void bloodSetColor(int);
extern void Blood05_SetColorKind(int);
extern void FootMark_SetColorKind(int);

void effectSetBloodColor(int p0) {
    Blood00_SetColorKind();
    Blood01_SetColorKind(p0);
    Blood02_SetColorKind(p0);
    Blood03_SetColorKind(p0);
    bloodSetColor(p0);
    Blood05_SetColorKind(p0);
    FootMark_SetColorKind(p0);
}
