void rotate_values(int *a, int *b, int *c) {
    int temp_c = *c;
    int temp_a = *a;
    *a = temp_c;
    int temp_b = *b;
    *c = temp_b;
    *b = temp_a;
}
