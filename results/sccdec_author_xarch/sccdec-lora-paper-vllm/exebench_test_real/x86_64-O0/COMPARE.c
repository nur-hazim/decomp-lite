 void sub_10f9(int *a1, int *a2, int a3, int *a4) {
    int i;
    *a2 = a4[0];
    *a1 = *a2;
    for (i = 0; i < a3; i++) {
        if (a4[i] <= *a2) {
            *a2 = a4[i];
        }
        if (a4[i] >= *a1) {
            *a1 = a4[i];
        }
    }
}
