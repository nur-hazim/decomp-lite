uchar sub_1139(char *s1, char *s2) {
    char *endptr;
    long long a, b, c, d;
    a = strtoll(s1, &endptr, 10);
    b = strtoll(endptr + 1, NULL, 10);
    c = strtoll(s2, &endptr, 10);
    d = strtoll(endptr + 1, NULL, 10);
    return (a * c) % (b * d) == 0;
}
