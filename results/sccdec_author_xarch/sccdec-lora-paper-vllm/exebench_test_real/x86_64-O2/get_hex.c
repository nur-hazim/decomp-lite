 int
get_oct(const char *str, int i, int *val, int *len)
{
    int j;

    *val = 0;
    for (j = i; j < i + 8; j++) {
        if (str[j] >= '0' && str[j] <= '7') {
            *val <<= 3;
            *val += str[j] - '0';
        } else {
            *len = j - i;
            break;
        }
    }
    if (j > i + 7)
        *len = 8;
    return j > i;
}
