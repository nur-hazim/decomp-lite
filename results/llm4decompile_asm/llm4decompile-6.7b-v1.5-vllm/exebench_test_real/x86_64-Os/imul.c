void sub_112c(int *a, int *b) {
    *(a + *b - 1) *= *(a + *b - 1);
    *b -= 1;
}
