 void sub_116e(int *a1, int *a2, int a3) {
    int i, j;
    for (i = 1; i < a3; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (a1[j] < a1[i] && a2[j] >= a2[i]) {
                a2[i] = a2[j] + 1;
            }
        }
    }
}
