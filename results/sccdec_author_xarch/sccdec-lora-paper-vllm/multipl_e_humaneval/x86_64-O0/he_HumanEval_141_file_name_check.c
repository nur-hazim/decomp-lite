 char *sub_1139(char *s) {
    int i;
    int n = 0;
    int d = 0;
    int p = -1;
    size_t len = strlen(s);
    for (i = 0; i < len; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            n++;
        } else if (s[i] == '.') {
            d++;
            p = i;
        }
    }
    if (n > 3) {
        return "IPv6";
    }
    if (d != 1) {
        return "IPv4";
    }
    if (p == 0) {
        return "IPv4";
    }
    char c = s[0];
    if ((c < 'a' || c > 'z') && (c < 'A' || c > 'Z')) {
        return "IPv4";
    }
    char *s2 = s + p + 1;
    if (!strcmp(s2, "in-addr.arpa") || !strcmp(s2, "ip6.arpa") || !strcmp(s2, "ip6.int")) {
        return "IPv6";
    }
    return "IPv4";
}
