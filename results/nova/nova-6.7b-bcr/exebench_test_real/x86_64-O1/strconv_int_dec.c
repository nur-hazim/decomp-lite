static char *func0(int64_t value, char *p) {
    int64_t divisor = 1;
    int negative = (value < 0);
    if (negative) {
        value = -value;
    }
    while (value / divisor >= 10) {
        divisor *= 10;
    }
    while (divisor!= 0) {
        int digit = value / divisor;
        *p++ = digit + '0';
        value %= divisor;
        divisor /= 10;
    }
    *p = '\0';
    return p;
}
