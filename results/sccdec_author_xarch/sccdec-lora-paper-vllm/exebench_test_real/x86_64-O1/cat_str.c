uchar *sub_112e(uchar *a1, uchar *a2) {
    while (*a2 != '\0') {
        *a1 = *a2;
        a1++;
        a2++;
    }
    *a1 = '\0';
    return a1;
}
