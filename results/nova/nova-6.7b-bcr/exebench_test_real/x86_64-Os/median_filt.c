float func0(float *arr) {
    float temp;
    int i, j;
    float arr_temp[9] = {0};
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 9; j++) {
            if (i == 0) {
                if (arr[j] > arr[j + 1]) {
                    arr_temp[i] = arr[j];
                } else {
                    arr_temp[i] = arr[j + 1];
                }
            } else {
                if (arr_temp[j] > arr[j]) {
                    temp = arr_temp[j];
                    arr_temp[j] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }
    return arr_temp[4];
}
