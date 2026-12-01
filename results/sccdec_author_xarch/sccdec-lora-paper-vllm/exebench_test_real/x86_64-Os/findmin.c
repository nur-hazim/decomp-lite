 void sub_10f9(int *a1, int *a2) {
    int i;
    for (i = 0; i < 4; i++) {
        if (a1[i] < a1[0]) {
            a2[0] = 0;
            a2[1] = 0;
            a2[i + 2] = a1[i + 1];
            return;
        }
        if (a1[i] == a1[0]) {
            a2[i + 2] = 1;
        }
    }
}
