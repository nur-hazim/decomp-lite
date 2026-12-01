int divides(int64_t dividend, int64_t divisor) {
    if (dividend == 1) {
        return 1;
    }
    if (dividend == 0) {
        return 0;
    }
    if (divisor == 0) {
        return 0;
    }
    if (divisor == 1) {
        return 1;
    }
    if (divisor == -1) {
        return dividend == -1 ? 1 : 0;
    }
    if (dividend == 0) {
        return 0;
    }
    int64_t res = 0;
    unsigned int overflowDividend = abs(dividend);
    unsigned int overflowDivisor = abs(divisor);
    while (overflowDividend >= overflowDivisor) {
        if (overflowDividend % overflowDivisor == 0) {
            res++;
            overflowDividend /= overflowDivisor;
            if (overflowDividend == 1) {
                return res;
            }
        } else {
            return res;
        }
    }
    return res;
}
