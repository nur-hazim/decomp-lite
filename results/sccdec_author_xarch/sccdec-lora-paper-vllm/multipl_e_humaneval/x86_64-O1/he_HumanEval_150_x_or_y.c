uchar sub_10f9(uchar a1, uchar a2, uchar a3) {
    uchar v1; 
    uchar v2; 
    uchar result; 

    result = a3;
    v1 = 2;
    if (a1 <= 1) {
        return result;
    }
    while (1) {
        if (a1 <= 3) {
            return result;
        }
        if (a1 % 2 == 0) {
            return result;
        }
        v2 = v1 * v1;
        if (v2 > a1) {
            return result;
        }
        if (a1 % v1 == 0) {
            result = a2;
        }
        v1 += 1;
    }
}
