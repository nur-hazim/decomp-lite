ull sub_1139(char *a1, ull a2) {
    char *a3;
    ull a4;
    ull a5;
    ull a6;
    a4 = strtoll(a1, &a3, 10);
    a5 = (ull)a3;
    while (*a5 != 0 && (*a5 < '0' || *a5 > '9')) {
        a5++;
    }
    a6 = strtoll(a5, (char **)0, 10);
    return a2 - (a4 + a6);
}
