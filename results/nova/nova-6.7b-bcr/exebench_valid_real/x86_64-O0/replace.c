void func0(char *str, int size, char old, char new) {
    for (int i = 0; i < size; i++) {
        if (str[i] == old) {
            str[i] = new;
        }
    }
}
