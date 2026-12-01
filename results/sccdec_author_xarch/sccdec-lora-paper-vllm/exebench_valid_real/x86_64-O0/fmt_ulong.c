 int sub_10f9(char *a1, unsigned long a2) {
    int v2;
    unsigned long v3;
    v2 = 1;
    v3 = a2;
    while (v3 >= 10) {
        v2++;
        v3 /= 10;
    }
    if (a1) {
        a1 += v2;
        *--a1 = (char)((a2 % 10) + 48);
        a2 /= 10;
    }
    while (a2) {
        *--a1 = (char)((a2 % 10) + 48);
        a2 /= 10;
    }
    return v2;
}
