 void sub_10f9(int *a1) {
    int i;
    for (i = 1; i < 3; i++) {
        if (a1[i] >= 44 && a1[i] <= 107) {
            a1[i] += 64;
        } else if (a1[i] >= 108 && a1[i] <= 127) {
            a1[i] -= 128;
        }
    }
}
