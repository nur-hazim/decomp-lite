void func0(char *str) {
    int i, j;

    i = 0;
    while (str[i]) {
        j = 0;
        while (str[i + j] == str[i])
            j++;
        str[i] = 255;
        i += j;
    }
    i = 0;
    while (str[i]) {
        if (str[i]!= 255) {
            j = 0;
            while (str[i + j]!= 255)
                j++;
            str[i + j] = str[i];
            i += j;
            str[i] = 255;
            i++;
        } else
            i++;
    }
    str[i] = 0;
}
