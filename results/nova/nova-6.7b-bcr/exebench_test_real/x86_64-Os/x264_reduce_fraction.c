void func0(int *a, int *b) {
    if (*a == 0 || *b == 0)
        return;

    int c = *a % *b;
    while (c!= 0) {
        *a = *b;
        *b = c;
        c = *a % *b;
    }

    *a /= *b;
    *b /= *b;
}
