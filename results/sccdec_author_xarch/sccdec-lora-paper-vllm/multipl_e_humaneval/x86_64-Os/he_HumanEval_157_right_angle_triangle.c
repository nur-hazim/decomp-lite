uchar sub_10f9(uchar a1, uchar a2, uchar a3) {
    uchar result;
    uchar v1 = a1 * a1;
    uchar v2 = a2 * a2;
    uchar v3 = a3 * a3;
    if (v1 + v2 == v3 || v1 + v3 == v2 || v2 + v3 == v1) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
