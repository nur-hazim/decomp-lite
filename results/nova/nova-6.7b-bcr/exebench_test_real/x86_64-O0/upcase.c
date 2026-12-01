void func0(char *str, int size) {
    for (int i = 0; i < size; i++) {
        if (str[i] >= 97) {
            str[i] -= 32;
        }
    }
}
