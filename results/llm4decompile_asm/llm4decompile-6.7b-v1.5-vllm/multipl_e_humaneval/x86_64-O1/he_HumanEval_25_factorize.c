struct prime_factors sub_1159(long int param1) {
    long int v;
    long int i;
    struct prime_factors factors;
    v = param1;
    i = 0;
    factors.count = 0;
    factors.factors = (long int*)malloc(512);
    if (factors.factors == NULL) {
        return factors;
    }
    while (v > 1) {
        if (v % 2 == 0) {
            factors.factors[i] = 2;
            i += 1;
            v = v / 2;
        } else {
            long int j;
            j = 3;
            while (j * j <= v) {
                if (v % j == 0) {
                    factors.factors[i] = j;
                    i += 1;
                    v = v / j;
                    break;
                }
                j += 2;
            }
            if (v > 1) {
                factors.factors[i] = v;
                i += 1;
            }
            break;
        }
    }
    factors.count = i;
    if (i > 0) {
        factors.factors = (long int*)realloc(factors.factors, i * sizeof(long int));
        if (factors.factors == NULL) {
            return factors;
        }
    }
    return factors;
}
