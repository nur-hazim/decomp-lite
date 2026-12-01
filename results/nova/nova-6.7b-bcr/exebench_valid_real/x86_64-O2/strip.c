void func0(char *str) {
    int i, j;

    i = 0;
    while (str[i]) {
        j = 0;
        while (str[j]) {
            if (str[i] == str[j])
                str[j] = -1;
            j++;
        }
        i++;
    }
    i = 0;
    while (str[i]) {
        if (str[i]!= -1) {
            j = i + 1;
            while (str[j]) {
                if (str[i] == str[j]) {
                    str[j] = -1;
                    j++;
                } else {
                    str[i + 1] = str[j];
                    i++;
                    j++;
                }
            }
            str[i + 1] = '\0';
            return;
        }
        i++;
    }
}
