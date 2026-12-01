struct int_array sub_1119(long n) {
    struct int_array result;
    if (n <= 0) {
        result.data = 0;
        result.length = 0;
        return result;
    }
    result.length = n;
    result.data = malloc(n * sizeof(long));
    if (result.data == 0) {
        result.length = 0;
        return result;
    }
    long i;
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            long j;
            long product = 1;
            for (j = 1; j <= i; j++) {
                product *= j;
            }
            result.data[i - 1] = product;
        } else {
            long quotient = (i * (i + 1)) / 2;
            result.data[i - 1] = quotient;
        }
    }
    return result;
}
