struct sub_1159_t sub_1159(long x) {
    struct sub_1159_t result;
    result.a = 0;
    result.b = 0;
    if (x <= 1) {
        return result;
    }
    long y = x;
    long *factors = malloc(128 * sizeof(long));
    if (factors == NULL) {
        return result;
    }
    long i = 0;
    while (y % 2 == 0) {
        factors[i++] = 2;
        y /= 2;
    }
    long f = 3;
    while (f * f <= y && y > 1) {
        if (y % f == 0) {
            factors[i++] = f;
            y /= f;
        } else {
            f += 2;
        }
    }
    if (y > 1) {
        factors[i++] = y;
    }
    result.a = i;
    if (i == 0) {
        free(factors);
        result.b = 0;
    } else {
        long *factors2 = realloc(factors, i * sizeof(long));
        result.b = factors2 != NULL ? factors2 : factors;
    }
    return result;
}
