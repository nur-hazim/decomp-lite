uchar sub_112e(int *a1, int a2, int *a3) {
    if (a3[0] < 20) {
        a1[a3[1] - 1] = a2;
        return 1;
    }
    return 0;
}
