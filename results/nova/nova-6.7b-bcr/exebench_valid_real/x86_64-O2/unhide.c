void func0(char *str) {
    int i = 0;
    int j = 0;
    char *hex = "0123456789abcdef";
    while (str[i]!= '\0') {
        str[i] = str[i] - hex[j];
        i++;
        j++;
        if (j == 3) {
            j = 0;
        }
    }
}
