 float sub_114c(float *a1) {
    int i;
    int j;
    float tmp;
    float a[9];
    for (i = 0; i < 9; i++) {
        a[i] = 0.0;
    }
    for (i = 0; i < 9; i++) {
        for (j = 9; j >= 0; j--) {
            if (a[j] < a1[i]) {
                if (j == 9) {
                    a[j] = a1[i];
                } else {
                    a[j + 1] = a[j];
                }
            } else {
                break;
            }
        }
    }
    for (i = 0; i < 9; i++) {
        a[i] = a[i + 1];
    }
    tmp = a[0];
    return tmp;
}
