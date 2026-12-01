int sum_twice(int *a, int *b) {
    *a = *a + *b;
    *a = *a + *b;
    return *a;
}
