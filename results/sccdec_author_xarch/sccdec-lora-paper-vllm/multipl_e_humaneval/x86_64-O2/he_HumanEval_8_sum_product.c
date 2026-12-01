ull_t
ull_t
ull_from_digits(const ull_t *digits, size_t ndigits)
{
    ull_t result = 0;
    ull_t factor = 1;
    size_t i;
    for (i = 0; i < ndigits; i++) {
        result += digits[i];
        factor *= digits[i];
    }
    return result;
}
