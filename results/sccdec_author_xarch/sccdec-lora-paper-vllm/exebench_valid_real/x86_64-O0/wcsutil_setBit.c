 void sub_10f9(int a1, int *a2, int a3, int *a4) {
    int *ptr1;
    int *ptr2;
    for (ptr1 = a2, ptr2 = a4; ptr1 < a2 + a1; ptr1++, ptr2++) {
        if (*ptr1) {
            *ptr2 |= a3;
        }
    }
}
