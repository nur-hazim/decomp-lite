uchar sub_1160(int a1, int a2, int a3, int a4, int a5) {
    if (a3 < 20) {
        *(a1 + a3 - 1) = a2;
        return 1;
    }
    return 0;
}
