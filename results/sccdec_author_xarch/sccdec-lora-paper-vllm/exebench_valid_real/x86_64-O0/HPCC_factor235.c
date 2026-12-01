uchar sub_10f9(int arg0, int *argl, int *arg2) {
    (argl[0]) = (argl[1]) = (argl[2]) = 0;
    if (arg0 & 1 && arg0 % 3 && arg0 % 5)
        return 1;
    if (arg0 < 2)
        return 1;
    (argl[0])++;
    arg0 >>= 1;
    while (arg0 > 1 && arg0 % 2) {
        (argl[1])++;
        arg0 /= 3;
    }
    while (arg0 > 1 && arg0 % 3) {
        (argl[2])++;
        arg0 /= 5;
    }
    if (arg0 > 1 && arg0 != 1)
        return 1;
    return 0;
}
