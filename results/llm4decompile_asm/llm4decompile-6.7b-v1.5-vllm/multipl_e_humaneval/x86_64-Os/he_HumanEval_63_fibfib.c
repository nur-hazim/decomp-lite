size_t sub_10f9(size_t n) {
    size_t a = 0;
    size_t b = 1;
    size_t c = 1;
    size_t i = 3;
    while (i <= n) {
        size_t d = a + b + c;
        a = b;
        b = c;
        c = d;
        i++;
    }
    return c;
}
