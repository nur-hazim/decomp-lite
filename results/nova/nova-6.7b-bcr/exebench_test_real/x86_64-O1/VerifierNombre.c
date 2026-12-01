int func0(char *str, int *nb) {
    int i;

    i = 0;
    *nb = 0;
    while (str[i]!= '\0') {
        if (str[i] >= '0' && str[i] <= '9') {
            *nb = *nb * 10 + (str[i] - '0');
        } else if (str[i] == '-') {
            *nb *= -1;
        } else {
            return (0);
        }
        i++;
    }
    return (1);
}
