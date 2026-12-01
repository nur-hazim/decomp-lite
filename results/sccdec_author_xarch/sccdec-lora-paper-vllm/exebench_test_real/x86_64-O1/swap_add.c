uchar sub_10f9(uchar *a1, uchar *a2) {
    uchar result;
    uchar v0 = *a1;
    uchar v1 = *a2;
    *a1 = v1;
    *a2 = v0;
    result = v0 + v1;
    return result;
}
