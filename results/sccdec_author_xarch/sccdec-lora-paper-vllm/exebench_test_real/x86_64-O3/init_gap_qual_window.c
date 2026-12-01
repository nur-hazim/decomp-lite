 void sub_1160(int *a1, char *a2, int a3) {
    int i;
    int j;
    for (i = 0; i < 4; i++) {
        a1[i] = -1;
    }
    j = 4;
    for (i = -1; i < a3; i++) {
        if (a2[i] != ' ') {
            a1[j] = a2[i];
            j++;
        }
    }
}
