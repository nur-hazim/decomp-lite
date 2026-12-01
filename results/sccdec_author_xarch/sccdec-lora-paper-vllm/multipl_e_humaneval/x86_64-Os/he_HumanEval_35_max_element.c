uchar sub_10f9(uchar* a0, uchar a1) {
    uchar v0; 
    uchar v1; 
    uchar result; 

    result = 0;
    v0 = 0;
    while (1) {
        if (v0 >= a1) break;
        v1 = a0[v0];
        if (v1 > result) result = v1;
        v0++;
    }
    return result;
}
