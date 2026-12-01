 void sub_10f9(int *a1, int *a2) {
    (*a1)++;
    (*a2)++;
    if (*a1 == 5) {
        *a1 = 0;
    } else if (*a2 == 5) {
        *a2 = 0;
    }
}
