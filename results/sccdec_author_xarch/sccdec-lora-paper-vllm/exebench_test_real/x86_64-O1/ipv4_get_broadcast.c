uchar sub_10f9(uchar arg0, uchar arg1, uchar *arg2) {
    uchar result;
    uchar tmp;
    uchar tmp___0;
    uchar tmp___1;

    tmp = arg0 & arg1;
    tmp___0 = arg1 ^ (uchar) -1;
    tmp___1 = tmp | tmp___0;
    result = tmp___1;
    *arg2 = result;
    return 0;
}
