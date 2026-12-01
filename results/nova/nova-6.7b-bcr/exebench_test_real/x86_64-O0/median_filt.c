float func0(float *arr) {
    float temp[9];
    int i, j, k, l;
    for (i = 0; i < 9; i++)
        temp[i] = 0;
    for (i = 0; i < 9; i++) {
        k = 1;
        for (j = i - 1; j >= 0; j--) {
            if (k == 1) {
                if (arr[i] > arr[j]) {
                    if (j == i - 1) {
                        temp[i] = arr[i];
                        k = 0;
                    }
                } else {
                    for (l = i - 1; l >= j; l--) {
                        temp[l + 1] = temp[l];
                    }
                    temp[j + 1] = arr[i];
                    k = 0;
                }
            }
        }
        if (k == 1) {
            for (l = i - 1; l >= 0; l--) {
                temp[l + 1] = temp[l];
            }
            temp[0] = arr[i];
        }
    }
    return temp[4];
}
