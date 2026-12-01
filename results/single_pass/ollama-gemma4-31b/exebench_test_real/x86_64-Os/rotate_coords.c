void calculate_and_swap(int *a, int *b, int val) {
    int temp = *a;
    *a = val - 1 - *b;
    *b = temp;
}
