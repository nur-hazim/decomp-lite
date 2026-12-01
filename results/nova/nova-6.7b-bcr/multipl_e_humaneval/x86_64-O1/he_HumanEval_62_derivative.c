struct bigint *func0(const struct bigint *x, size_t ndigits) {
    if (ndigits < 2) {
        return NULL;
    }

    struct bigint *y = new_bigint(ndigits);
    for (size_t i = 0; i < ndigits; i++) {
        y->digits[i] = i == 0? 0 : x->digits[i - 1] * i;
    }

    return y;
}
