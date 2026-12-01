void func0(int *a, int *b, int c) {
    int d = *a;
    *a = c - *b;
    *b = c - d;
}
