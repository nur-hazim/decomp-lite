void func0(int *arr) {
    int i, j, temp, flag;
    do {
        flag = 1;
        for (i = 1; i < SIZE; i++) {
            if (arr[i - 1] > arr[i]) {
                temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
                flag = 0;
            }
        }
    } while (flag!= 1);
}
