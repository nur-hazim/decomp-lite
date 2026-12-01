long func0(char *str) {
    long sum = 0;
    while (str && *str) {
        if (*str >= 'A' && *str <= 'Z')
            sum += *str;
        str++;
    }
    return sum;
}
