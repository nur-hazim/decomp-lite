uchar sub_10f9(char *s) {
    int i = 0;
    int j = 0;
    while (s && s[i]) {
        if (s[i] == s[j]) {
            s[i] = -1;
            i++;
            j = 0;
        } else {
            j++;
        }
    }
    i = 0;
    j = 0;
    while (s && s[i]) {
        if (s[i] == -1) {
            i++;
        } else {
            if (s[i] == 0) {
                s[i] = s[j];
                s[j] = -1;
            }
            i++;
            j++;
        }
    }
    return 1;
}
