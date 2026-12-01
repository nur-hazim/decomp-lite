void update_values(int *a, int *b, int val) {
    int temp_a = *a;
    int temp_b = *b;
    *a = (val - 1) - temp_b;
    *b = temp_a;
}
