void update_complements(int *a, int *b, int value) {
    int old_a = *a;
    *a = value - *b;
    *b = value - old_a;
}
