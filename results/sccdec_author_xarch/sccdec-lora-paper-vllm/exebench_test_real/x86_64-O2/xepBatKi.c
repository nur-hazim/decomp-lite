 void sub_1160(int *a1, int a2) {
    int i, j;
    for (i = 0; i < a2 - 1; i++) {
        for (j = i; j < a2; j++) {
            if (a1[i] < a1[j]) {
                int tmp = a1[i];
                a1[i] = a1[j];
                a1[j] = tmp;
            }
        }
    }
}
