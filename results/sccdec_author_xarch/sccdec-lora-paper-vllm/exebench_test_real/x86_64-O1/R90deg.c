uchar sub_112e(uchar *a, uchar *b) {
    uchar c = *a;
    *a = -*b;
    *b = c;
    return 0;
}
