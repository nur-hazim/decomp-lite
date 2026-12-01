struct pair sub_1139(long x, long y)
{
    struct pair result;
    if (x > y) {
        result.x = 2;
        result.y = -1;
        return result;
    }
    long z = x + y;
    long q;
    if (z % 2 == 0) {
        q = z / 2;
    } else {
        long r = z / 2;
        q = r % 2 == 0 ? r : r + 1;
    }
    char buf[128];
    int i = 0;
    if (q == 0) {
        buf[i++] = '0';
    } else {
        long r = q;
        while (r > 0) {
            buf[i++] = (r % 2) + '0';
            r /= 2;
        }
    }
    char *s = malloc(i + 3);
    s[0] = '0';
    s[1] = 'b';
    for (int j = 0; j < i; j++) {
        s[j + 2] = buf[i - 1 - j];
    }
    s[i + 2] = '\0';
    result.x = 4;
    result.y = s;
    return result;
}
