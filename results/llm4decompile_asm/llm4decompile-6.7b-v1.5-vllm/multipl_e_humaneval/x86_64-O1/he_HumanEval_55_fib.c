long sub_10f9(long arg0) {
    long i;
    long result;
    long tmp;
    result = 0;
    if (arg0 > 0) {
        i = 1;
        while (i < arg0) {
            tmp = result;
            result = result + i;
            i = i + 1;
        }
    }
    return result;
}
