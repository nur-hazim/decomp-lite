int func0(char *str, int len, int *result) {
    int i, num, valid;

    valid = 1;
    num = 0;
    for (i = 0; i < len; i++) {
        int digit = str[i];
        if (digit >= '0' && digit <= '9')
            digit -= '0';
        else if (digit >= 'A' && digit <= 'F')
            digit = digit - 'A' + 10;
        else {
            valid = 0;
            break;
        }
        num = num * 16 + digit;
    }
    if (result)
        *result = valid;
    return num;
}
