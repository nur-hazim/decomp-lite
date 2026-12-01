uchar sub_10f9(uchar *arg0, uchar arg1) {
    uchar result;
    result = *arg0 & (~(1 << arg1));
    *arg0 = result;
    return result;
}
