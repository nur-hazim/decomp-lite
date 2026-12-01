int
htonl_str(const char *str, int idx, uint32_t *val, int *len)
{
    int i, done = 0;

    *val = 0;
    for (i = idx; i < idx + 8; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            *val <<= 4;
            *val += str[i] - '0';
        } else if (str[i] >= 'A' && str[i] <= 'F') {
            *val <<= 4;
            *val += str[i] - 'A' + 10;
        } else if (str[i] >= 'a' && str[i] <= 'f') {
            *val <<= 4;
            *val += str[i] - 'a' + 10;
        } else {
            *len = i - idx;
            done = 1;
        }

        if (done)
            break;
    }

    if (i < idx + 8)
        *len = 8;

    return i > idx;
}
