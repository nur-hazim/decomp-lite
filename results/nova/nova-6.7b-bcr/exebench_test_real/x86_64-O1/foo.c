void func0(int *x, short *y) {
    *x = *y + 1;
    *(x + 1) = *(y + 1) + 1;
    *(x + 2) = *(y + 2) + 1;
    *(x + 3) = *(y + 3) + 1;
}
