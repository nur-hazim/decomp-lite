char *func0(char *str) {
    int i, j, temp;
    if (strlen(str) == 0)
        return str;
    i = 0;
    j = strlen(str) - 1;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    return str;
}
