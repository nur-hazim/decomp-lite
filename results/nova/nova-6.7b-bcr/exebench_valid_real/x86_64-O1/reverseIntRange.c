void func0(int *a, int *b, int c) {
    int x = *a;
    *a = c - *b;
    *b = c - x;
}
