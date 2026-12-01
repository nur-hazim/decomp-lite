 void sub_10f9(int *a, int *b) {
    (*a)++;
    (*b)++;
    if (*a == 5) {
        *a = 0;
    }
    if (*b == 5) {
        *b = 0;
    }
}
