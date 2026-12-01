uchar sub_10f9(uchar arg0, uchar arg1, uchar *arg2) {
    uchar result;
    if (arg1 - arg0 == 4) {
        result = 0x74;
    } else {
        result = 0x66;
    }
    *arg2 = result;
    return result;
}
