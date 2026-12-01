struct sub_11a0_t
sub_11a0(char * s)
{
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    size_t m;
    size_t n;
    size_t o;
    size_t p;
    size_t q;
    size_t r;
    size_t len;
    char * buf;
    char * tmp;
    struct sub_11a0_t ret;

    len = strlen(s);
    buf = malloc(len + 1);
    if (buf == NULL) {
        ret.len = 0;
        ret.data = NULL;
        return ret;
    }

    i = 0;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    o = 0;
    p = 0;
    q = 0;
    r = 0;

    while (i < len) {
        if (s[i] == ' ') {
            i++;
            continue;
        }
        buf[j] = s[i];
        j++;
        if (s[i] == '(') {
            k++;
        }
        if (s[i] == ')') {
            l++;
        }
        if (k == l) {
            if (j > 0) {
                buf[j] = '\0';
                tmp = malloc(j + 2);
                if (tmp == NULL) {
                    free(buf);
                    ret.len = 0;
                    ret.data = NULL;
                    return ret;
                }
                __memcpy_chk(tmp, buf, j + 2, j + 2);
                ret.data = realloc(ret.data, (m + 1) * sizeof(char *));
                if (ret.data == NULL) {
                    free(tmp);
                    free(buf);
                    ret.len = 0;
                    ret.data = NULL;
                    return ret;
                }
                ret.data[m] = tmp;
                m++;
                j = 0;
                k = 0;
                l = 0;
            }
        }
        i++;
    }
    free(buf);
    return ret;
}
