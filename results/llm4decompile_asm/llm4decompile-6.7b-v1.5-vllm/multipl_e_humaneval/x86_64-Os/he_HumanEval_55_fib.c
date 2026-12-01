long sub_10f9(long arg0) {
    long i;
    long result;
    long result_1;
    long result_2;
    long result_3;
    result = 0;
    result_1 = 1;
    result_2 = 0;
    result_3 = 0;
    if (arg0 > 0) {
        i = 2;
        while (i <= arg0) {
            result = result_1 + result_2;
            result_2 = result_1;
            result_1 = result;
            i = i + 1;
        }
    }
    return result;
}
