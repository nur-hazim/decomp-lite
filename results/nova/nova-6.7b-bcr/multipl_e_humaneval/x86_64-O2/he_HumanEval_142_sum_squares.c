static uint64_t func0(uint64_t *x, uint64_t n)
{
    uint64_t sum = 0;
    uint64_t i;

    for (i = 0; i < n; i++) {
        if (i % 4 == 0) {
            sum += x[i] * x[i];
        } else if ((i * 2) % 4 == 0) {
            sum += x[i] * x[i] * x[i];
        } else {
            sum += x[i] * x[i] * x[i] * x[i];
        }
    }

    return sum;
}
