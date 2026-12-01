 void sub_112e(int a, int b, int *c) {
    c[0] = (a * b) & 0x7FFFFFFF;
    c[1] = (a * (double)b + 0.5) * 0.5;
    if (c[0] < 0x400000000)
        c[1] = (c[1] + 0.5) * 0.5;
    else
        c[1] = (c[1] - 0.5) * 0.5;
}
