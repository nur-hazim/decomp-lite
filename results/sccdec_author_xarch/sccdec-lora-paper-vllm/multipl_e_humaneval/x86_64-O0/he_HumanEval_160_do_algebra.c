uchar *sub_134e(uchar *src, size_t src_len, uchar *key, size_t key_len) {
    uchar *dst;
    uchar *tmp1;
    uchar *tmp2;
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int s;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    size_t key_len2;
    key_len2 = key_len;
    if (key_len2 == 0) {
        return NULL;
    }
    tmp1 = (uchar *) malloc(key_len2 * sizeof(uchar));
    tmp2 = (uchar *) malloc(key_len2 * sizeof(uchar));
    if (tmp1 == NULL || tmp2 == NULL) {
        if (tmp1 != NULL) {
            free(tmp1);
        }
        if (tmp2 != NULL) {
            free(tmp2);
        }
        return NULL;
    }
    i = -1;
    j = -1;
    i++;
    tmp1[i] = key[0];
    for (k = 0; k < src_len; k++) {
        l = src[k];
        m = key[k + 1];
        n = sub_134e_1(l);
        o = sub_134e_2(l);
        while (1) {
            p = tmp2[j];
            q = sub_134e_1(p);
            if (q < n) {
                break;
            }
            if (q == n) {
                if (o == 0) {
                    break;
                }
            }
            r = tmp1[i - 1];
            s = tmp1[i - 1];
            i++;
            tmp1[i] = sub_134e_3(s, r, p);
            j--;
            if (j < 0) {
                break;
            }
        }
        j++;
        tmp2[j] = l;
        i++;
        tmp1[i] = m;
    }
    while (1) {
        t = tmp2[j - 1];
        u = tmp1[i - 1];
        v = tmp1[i - 1];
        w = tmp1[i - 1];
        i++;
        tmp1[i] = sub_134e_3(w, u, t);
        j--;
        if (j < 0) {
            break;
        }
    }
    dst = tmp1[i];
    free(tmp1);
    free(tmp2);
    return dst;
}
