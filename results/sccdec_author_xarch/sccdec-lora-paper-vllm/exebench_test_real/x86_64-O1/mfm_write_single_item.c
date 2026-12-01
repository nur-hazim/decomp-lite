uchar *sub_112e(uchar *a1, uchar *a2) {
    uchar *result;
    result = a1;
    *a1 = '"';
    a1++;
    while (*a2 != 0) {
        if (*a2 == '"') {
            *a1 = '\\';
            a1++;
            *a1 = '"';
            a1++;
        } else if (*a2 == '\\') {
            *a1 = '\\';
            a1++;
            *a1 = '\\';
            a1++;
        } else {
            *a1 = *a2;
            a1++;
        }
        a2++;
    }
    *a1 = '"';
    a1++;
    *a1 = ' ';
    a1++;
    return result;
}
