 char *sub_1159(long num, long base) {
    char *str;
    char *str2;
    char *str3;
    char buf[20];
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int s;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    if (num < 0) {
        num = -num;
    }
    if (num == 0) {
        buf[0] = '0';
        buf[1] = '\0';
        str = malloc(2);
        for (i = 0; i < 1; i++) {
            str[i] = buf[i];
        }
        str[i] = '\0';
        return str;
    }
    i = 0;
    while (num > 0) {
        buf[i] = num % 10 + '0';
        num = num / 10;
        i++;
    }
    for (j = 0; j < i / 2; j++) {
        k = buf[j];
        buf[j] = buf[i - j - 1];
        buf[i - j - 1] = k;
    }
    str = malloc(i + 1);
    for (l = 0; l < i; l++) {
        str[l] = buf[l];
    }
    str[l] = '\0';
    str2 = malloc(i + 1);
    while (i > base) {
        m = i - base;
        n = i % base;
        for (o = 0; o < n; o++) {
            str2[o] = str[m + o];
        }
        for (p = 0; p < m; p++) {
            str2[n + p] = str[p];
        }
        str2[i] = '\0';
        str3 = str;
        str = str2;
        str2 = str3;
        i = i - n;
    }
    return str;
}
