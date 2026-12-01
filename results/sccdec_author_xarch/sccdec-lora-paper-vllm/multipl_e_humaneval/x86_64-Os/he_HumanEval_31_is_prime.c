uchar sub_10f9(long a1) {
    long i;
    uchar result;
    i = 3;
    result = 0;
    if (a1 <= 1) {
        result = 1;
    } else if (a1 <= 3) {
        result = 1;
    } else if (a1 % 2 == 0) {
        result = 0;
    } else {
        while (i * i <= a1) {
            if (a1 % i == 0) {
                result = 0;
                break;
            }
            i += 2;
            if (a1 % i == 0) {
                result = 0;
                break;
            }
            i += 4;
        }
    }
    return result;
}
