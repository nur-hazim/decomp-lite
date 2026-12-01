void update_and_swap(int *a, int *b, int val) {
    int temp = *a;
    val = val - 1 - *b;
    *a = val;
    *b = temp;
}
