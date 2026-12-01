 void sub_10f9(int *a, int *b, double c) {
    if (c < 0) {
        *a = -1;
        *b = -1;
        return;
    }
    *a = (int) c;
    *b = (int) ((c - *a) * 60 + 0.5);
    if (*b == 60) {
        *a += 1;
        *b = 0;
    }
}
