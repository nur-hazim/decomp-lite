long sub_10f9(long x) {
    long i;
    long result;
    result = 1;
    i = 1;
    while (i <= x) {
        result = result * i;
        i = i + 1;
    }
    return result;
}
