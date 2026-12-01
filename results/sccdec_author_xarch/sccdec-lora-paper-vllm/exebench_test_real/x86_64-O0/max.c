uchar sub_116e(int a1, int a2, uchar a3, uchar *a4) {
    if (a1 > a2) {
        *a4 = 0;
        return a1;
    }
    *a4 = a3;
    return a2;
}
