 void sub_1160(int *a1, int *a2, int a3) {
    int i;
    for (i = 0; i < a3; i++) {
        *a1 = *a2;
        *a2 = *a1;
    }
}
