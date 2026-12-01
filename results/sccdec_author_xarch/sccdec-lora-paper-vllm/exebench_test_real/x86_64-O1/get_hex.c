 int sub_10f9(char *src, int i, int *p_value, int *p_len) {
    int j;
    *p_value = 0;
    for (j = i; j < i + 8; j++) {
        if (src[j] >= '0' && src[j] <= '9') {
            *p_value <<= 4;
            *p_value += src[j] - '0';
        } else if (src[j] >= 'A' && src[j] <= 'F') {
            *p_value <<= 4;
            *p_value += src[j] - 'A' + 10;
        } else if (src[j] >= 'a' && src[j] <= 'f') {
            *p_value <<= 4;
            *p_value += src[j] - 'a' + 10;
        } else {
            *p_len = j - i;
            break;
        }
    }
    if (j > i + 7) {
        *p_len = 8;
    }
    return j > i;
}
