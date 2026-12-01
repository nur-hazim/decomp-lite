void func0(char *str, int size) {
    int i;

    i = 0;
    while (i < size) {
        if (str[i] >= 97 && str[i] <= 127) {
            str[i] -= 32;
        }
        i++;
    }
}
