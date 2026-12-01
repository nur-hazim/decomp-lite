void func0(char *str, int a, int b, int n) {
    int i, j, k, l, m, o, p;
    for (i = 0; i < n; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            j = (str[i] - 'A' + a) % 26;
            if (j % 2 == 0)
                str[i] = 'A';
            else
                str[i] = 'a';
            str[i] += j;
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            j = (str[i] - 'a' + b) % 26;
            if (j % 2 == 0)
                str[i] = 'a';
            else
                str[i] = 'A';
            str[i] += j;
        }
    }
}
