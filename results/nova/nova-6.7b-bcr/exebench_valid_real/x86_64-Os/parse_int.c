int func0(char *s, int *num) {
    int i, sign;
    for (i = 0; isspace(s[i]); i++) 
        ;
    sign = (s[i] == '-')? -1 : 1;
    if (s[i] == '+' || s[i] == '-')
        i++;
    for (*num = 0; isdigit(s[i]); i++)
        *num = 10 * *num + (s[i] - '0');
    *num *= sign;
}
