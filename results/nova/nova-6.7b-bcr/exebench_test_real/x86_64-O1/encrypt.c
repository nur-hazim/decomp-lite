void func0(int *a, int *b) {
    *a = *a + 1;
    *b = *b + 1;
    if (*a == 5) {
        *a = 0;
    }
    if (*b == 5) {
        *b = 0;
    }
}
