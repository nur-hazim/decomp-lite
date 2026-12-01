float func0(float *arr) {
    int i, j, k;
    float temp;
    float temp_arr[8] = {0};
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (arr[j] > arr[i]) {
                temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }
    return *arr;
}
