void swap_complements(int *a, int *b, int sum) {
    int old_a = *a;
    *a = sum - *b;
    *b = sum - old_a;
}
