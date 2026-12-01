 float sub_11a0(float *param1) {
    int i;
    int j;
    float tmp;
    float arr[8];
    for (i = 0; i < 8; i++) {
        arr[i] = 0.0;
    }
    for (i = 0; i < 8; i++) {
        for (j = -1; j != i; j++) {
            if (param1[i] > arr[j]) {
                if (j == -1) {
                    arr[0] = param1[i];
                    break;
                }
                if (j > -1) {
                    tmp = arr[j];
                    arr[j] = param1[i];
                    for (j = j + 1; j < 8; j++) {
                        tmp = arr[j];
                        arr[j] = tmp;
                    }
                    break;
                }
            }
        }
    }
    return arr[2];
}
