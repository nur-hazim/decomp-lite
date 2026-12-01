ull sub_1139(char *a1, ull a2) {
    char *a3;
    ull a4 = strtoll(a1, &a3, 10);
    while (*a3 >= '0' && *a3 <= '9') {
        a3++;
    }
    if (*a3) {
        a4 += strtoll(a3, NULL, 10);
    }
    return a2 - a4;
}
