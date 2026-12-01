uchar sub_1160(uchar arg0, uchar arg1, uchar arg2, uchar *arg3) {
    uchar result;
    if (arg0 > arg1) {
        result = arg0;
    } else {
        result = arg1;
    }
    *arg3 = 0;
    return result;
}
