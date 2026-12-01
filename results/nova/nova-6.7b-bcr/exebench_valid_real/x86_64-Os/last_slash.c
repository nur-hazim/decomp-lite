static int func0(const char *str, int *start, int *end)
{
    int i, cnt;
    for (i = cnt = 0;; ++i) {
        if (str[i] == '\0')
            break;
        if (i == 256) {
            i = 255;
            break;
        }
        if (str[i] == '/')
            cnt++;
    }
    *start = cnt;
    *end = i;
    return i;
}
