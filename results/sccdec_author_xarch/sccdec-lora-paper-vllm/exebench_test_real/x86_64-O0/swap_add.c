uchar sub_10f9(uchar *a1, uchar *a2) {
    uchar v1 = *a1;
    uchar v2 = *a2;
    *a1 = v2;
    *a2 = v1;
    return v1 + v2;
}
