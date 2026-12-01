 void sub_112c(int *a1, int *a2, int a3) {
    int i;
    int j;
    for (i = 0; i < a3; i++) {
        for (j = i + 1; j < a3; j++) {
            if (a1[i] < a1[j] && a2[i] >= a2[j]) {
                a2[i]++;
            }
        }
    }
}
