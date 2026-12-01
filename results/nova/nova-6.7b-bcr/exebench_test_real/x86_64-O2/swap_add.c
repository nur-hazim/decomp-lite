int func0(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    return *a + *b;
}
