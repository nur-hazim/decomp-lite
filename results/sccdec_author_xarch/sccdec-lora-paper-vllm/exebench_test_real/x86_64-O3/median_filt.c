 float sub_11a0(float *x) {
    int i;
    int j;
    float y[8] = {0};
    for (i = 0; i < 8; i++) {
        if (x[i] > y[j]) {
            y[j + 1] = y[j];
            y[j] = x[i];
            if (j == 0) {
                j = 1;
            } else if (j == 1) {
                j = 2;
            } else if (j == 2) {
                j = 3;
            } else if (j == 3) {
                j = 4;
            } else if (j == 4) {
                j = 5;
            } else if (j == 5) {
                j = 6;
            } else if (j == 6) {
                j = 7;
            }
        } else if (j == 0) {
            j = 0;
        } else if (j == 1) {
            if (x[i] > y[j - 1]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 2;
            } else {
                j = 1;
            }
        } else if (j == 2) {
            if (x[i] > y[j - 2]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 3;
            } else {
                j = 2;
            }
        } else if (j == 3) {
            if (x[i] > y[j - 3]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 4;
            } else {
                j = 3;
            }
        } else if (j == 4) {
            if (x[i] > y[j - 4]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 5;
            } else {
                j = 4;
            }
        } else if (j == 5) {
            if (x[i] > y[j - 5]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 6;
            } else {
                j = 5;
            }
        } else if (j == 6) {
            if (x[i] > y[j - 6]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 7;
            } else {
                j = 6;
            }
        } else if (j == 7) {
            if (x[i] > y[j - 7]) {
                y[j + 1] = y[j];
                y[j] = x[i];
                j = 7;
            } else {
                j = 7;
            }
        }
    }
    return y[7];
}
