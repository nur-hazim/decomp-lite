uchar sub_10f9( uchar a1, uchar a2 ) {
    uchar v1;
    uchar v2;
    uchar result;
    v1 = a2 % 10;
    if ( v1 < 0 ) {
        v1 = -v1;
    }
    v2 = a1 % 10;
    if ( v2 < 0 ) {
        v2 = -v2;
    }
    result = v1 * v2;
    return result;
}
