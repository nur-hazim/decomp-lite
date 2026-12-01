void func0(int *res, char *s, int n) {
    int p = -1, i;
    res[0] = -1;
    res[1] = -1;
    res[2] = -1;
    res[3] = -1;
    for (i = 0; i < 4; i++) {
        while (p + 1 < n && s[p + 1] =='')
            p++;
        if (p + 1 >= n)
            break;
        res[i] = s[p++];
    }
}
