int func0(float arr[], float num, long size) {
    for (int i = 0; i < size; i++) {
        if (num > arr[i]) {
            arr[i] = num;
        }
    }
    return 0;
}
