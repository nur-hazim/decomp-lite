void func0(int *arr, int size) {
    int i, j, flag = 1;
    for (i = 0; i < size; i++) {
        if (flag == 1) {
            if (arr[i] == 0) {
                arr[i] = 1;
                flag = 0;
            } else
                flag = 0;
        } else if (flag == 0) {
            if (arr[i] == 1) {
                arr[i] = 0;
                flag = 1;
            } else
                flag = 1;
        }
    }
}
