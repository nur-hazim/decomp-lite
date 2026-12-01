ull_t
ull_t
ull_t_human(ull_t *digits, size_t ndigits)
{
    ull_t human = 0;
    ull_t factor = 1;
    while (ndigits--) {
        human += *digits * factor;
        factor *= *digits++;
    }
    return human;
}
