void rotate_ints(int *a, int *b, int *c) {
    int temp_a = *a;
    *a = *c;
    *c = *b;
    *b = temp_a;
}
