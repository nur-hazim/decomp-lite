void swap_if_greater(int *a, int *b) {
    int temp_a = *a;
    int temp_b = *b;
    if (temp_a > temp_b) {
        *a = temp_b;
        *b = temp_a;
    }
}
