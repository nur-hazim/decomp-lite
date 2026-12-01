void func0(char *str, int n, char oldChar, char newChar) {
    for (int i = 0; i < n; i++) {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
    }
}
