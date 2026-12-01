 void sub_1160(int *a1, int *a2, int *a3, int *a4) {
    if (*a2 == 8) {
        *a4 = 0;
        *a3 = *a1 + 1;
    } else {
        *a3 = *a1;
        *a4 = *a2 + 1;
    }
}
