uchar sub_10f9(double *arr, double val, uchar size) {
    uchar i = 0;
    for (i = 0; i < size; i++) {
        if (arr[i] > val) {
            arr[i] = val;
        }
    }
    return 0;
}
