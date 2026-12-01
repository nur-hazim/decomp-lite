uchar sub_10f9(uchar *a1, uchar *a2) {
    uchar result;
    result = *a2;
    *a1 = result;
    *a2 = 0;
    return result;
}
