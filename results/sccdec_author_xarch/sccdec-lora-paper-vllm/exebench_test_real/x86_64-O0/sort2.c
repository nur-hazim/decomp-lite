 void sub_116e(int *a1, int *a2) {
    int tmp;
    if (*a1 > *a2) {
        tmp = *a1;
        *a1 = *a2;
        *a2 = tmp;
    }
}
