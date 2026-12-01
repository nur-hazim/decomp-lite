uchar sub_112c(uchar *a1, uchar a2, uchar a3) {
    *a1 &= ~a2;
    *a1 ^= a3;
    return 0;
}
