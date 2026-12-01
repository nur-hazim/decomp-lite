void sub_10f9(int *a, int *b) {
    int x, y, t;

    x = *a;
    y = *b;

    while (y != 0) {
        t = y;
        y = x % y;
        x = t;
    }

    *a /= x;
    *b /= x;
}
