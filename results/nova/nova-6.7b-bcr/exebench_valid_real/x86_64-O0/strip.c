void func0(char *str) {
    if (str) {
        int i, j, k;
        for (i = 1; str[i]; i++) {
            for (j = 0; j < i; j++) {
                if (str[i] == str[j]) {
                    str[i] = -1;
                    break;
                }
            }
        }
        for (i = 0, j = 0, k = 0; str[i]; i++) {
            if (str[i] == -1) {
                k = i;
                while (str[i] == -1)
                    i++;
            } else {
                k = i;
            }
            str[j++] = str[i];
            str[i] = -1;
            while (str[i])
                i++;
            str[i] = '\0';
        }
    }
}
