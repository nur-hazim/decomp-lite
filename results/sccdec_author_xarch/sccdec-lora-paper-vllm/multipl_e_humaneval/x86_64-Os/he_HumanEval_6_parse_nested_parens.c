
struct Assistant sub_1119(char *s) {
    char *p;
    int i;
    int j;
    int k;
    int l;
    int m;
    struct Assistant result;
    result.data = 0;
    result.length = 0;
    if (s == 0) {
        return result;
    }
    p = s;
    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    while (1) {
        if (*p == 0) {
            if (j == 0) {
                break;
            }
            j = 0;
        } else if (*p == ' ') {
            if (j == 0) {
                j = 1;
            } else {
                j = 0;
            }
        } else {
            if (j == 0) {
                i = i + 1;
            }
            j = 1;
        }
        p = p + 1;
    }
    result.length = i;
    if (result.length == 0) {
        return result;
    }
    result.data = (long *)malloc(result.length * sizeof(long));
    if (result.data == 0) {
        return result;
    }
    p = s;
    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    while (1) {
        if (*p == 0) {
            if (j == 0) {
                break;
            }
            j = 0;
        } else if (*p == ' ') {
            if (j == 0) {
                j = 1;
            } else {
                j = 0;
            }
        } else {
            if (j == 0) {
                k = k + 1;
            }
            j = 1;
            if (*p == '(') {
                l = l + 1;
                if (l > m) {
                    m = l;
                }
            } else if (*p == ')') {
                l = l - 1;
            }
        }
        if (j == 0) {
            result.data[i] = (long)m;
            i = i + 1;
        }
        p = p + 1;
    }
    if (j != 0) {
        result.data[i] = (long)m;
    }
    return result;
}
