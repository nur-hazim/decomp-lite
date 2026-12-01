 void sub_10f9(int *a1, int *a2) {
    int tmp;
    if (*a1 <= *a2) {
        return;
    }
    tmp = *a1;
    *a1 = *a2;
    *a2 = tmp;
}
