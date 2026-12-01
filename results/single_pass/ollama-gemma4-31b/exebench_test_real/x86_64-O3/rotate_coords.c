void update_values(int *a, int *b, int val) {
    int temp = *a;
    *a = val - 1 - *b;
    *b = temp;
}
