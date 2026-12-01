int swap_and_sum(int *a, int *b) {
    int temp_a = *a;
    int temp_b = *b;
    *a = temp_b;
    *b = temp_a;
    return temp_a + temp_b;
}
