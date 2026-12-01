uchar sub_1139(char *s1, char *s2) {
    char *end;
    long long a = strtoll(s1, &end, 10);
    long long b = strtoll(end + 1, NULL, 10);
    long long c = strtoll(s2, &end, 10);
    long long d = strtoll(end + 1, NULL, 10);
    long long e = a * c;
    long long f = b * d;
    return e % f == 0;
}
