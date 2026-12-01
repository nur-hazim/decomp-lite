void func0(int *a, int *b, int n) {
    int temp = *a;
    *a = n - *b;
    *b = temp;
}
