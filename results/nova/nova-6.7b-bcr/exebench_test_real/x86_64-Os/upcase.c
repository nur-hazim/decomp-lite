void func0(char *str, int size) {
    int i = 0;
    while (i < size) {
        if (str[i] >= 97) {
            str[i] -= 32;
        }
        i++;
    }
}
