char *sub_1139(char *arg0) {
    int32_t i;
    int32_t l;
    int32_t n;
    int32_t o;
    char c;
    char *s;

    n = 0;
    o = 0;
    l = -1;
    l = strlen(arg0);
    for (i = 0; i < l; i++) {
        if (arg0[i] >= '0' && arg0[i] <= '9') {
            n++;
        } else if (arg0[i] == '.') {
            o++;
            l = i;
        }
    }
    if (n > 3) {
        return "IPv6";
    }
    if (o != 1) {
        return "IPv4";
    }
    if (l == 0) {
        return "IPv4";
    }
    c = arg0[0];
    if (c < 'a' || c > 'z') {
        if (c < 'A' || c > 'Z') {
            return "IPv4";
        }
    }
    s = arg0 + l + 1;
    if (strcmp(s, "com") == 0 || strcmp(s, "net") == 0 || strcmp(s, "org") == 0) {
        return "IPv4";
    }
    return "IPv6";
}
