long long func0(char *str) {
    if (str == NULL)
        return 0;
    long long count = 0;
    for (long long i = 0; str[i]!= '\0'; i++) {
        char ch = str[i];
        if (ch == '2' || ch == '3' || ch == '5' || ch == '7' || ch == 'B' ||
            ch == 'D')
            count++;
    }
    return count;
}
