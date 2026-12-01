static char *func0(unsigned long num, char *buf, size_t *size) {
    unsigned long quotient = num;
    unsigned int pos = 0;
    buf += pos;

    do {
        const unsigned int rem = quotient % 10;
        quotient /= 10;

        buf[pos] = '0' + rem;
        pos++;
    } while (quotient > 0);

    *size = pos--;
    return buf;
}
