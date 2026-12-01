 int sub_1119(char *a1, int *a2) {
    int v3;
    int v4;
    char v5;
    int v6;
    int i;
    for (v3 = 0, i = 0; i < 4; i++)
        a2[i] = 0;
    while ((v5 = *a1++)) {
        if (v5 >= '0' && v5 <= '9') {
            v6 = v5 - '0';
        } else if (v5 >= 'a' && v5 <= 'f') {
            v6 = v5 - 'a' + 10;
        } else if (v5 >= 'A' && v5 <= 'F') {
            v6 = v5 - 'A' + 10;
        } else if (strchr(" \t\n\r", v5)) {
            continue;
        } else {
            return 0;
        }
        if (v3 < 32) {
            a2[v3 / 8] <<= 4;
            a2[v3 / 8] += v6;
            v3++;
        }
    }
    if (v3 == 32)
        return 1;
    return 0;
}
