void func0(int *a, int *b) {
    if (*a <= *b)
        return;
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
