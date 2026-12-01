uchar sub_10f9(uchar arg0, uchar arg1, uchar *arg2) {
    uchar result;
    if (arg1 - arg0 == 8) {
        result = 116;
    } else {
        result = 102;
    }
    *arg2 = result;
    return result;
}
