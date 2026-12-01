 void sub_10f9(char *buf, int len, int n1, int n2, int n3, int *p1, int *p2, int *p3) {
    *p1 = 0;
    *p2 = 0;
    if (n1 <= 0) {
        if (n1 < 0) {
            goto loc_1101;
        }
        if (n2 == 0) {
            if (n3 == 0) {
                goto loc_1101;
            }
            n1 = 1;
        }
    }
    *p2 = len;
    return;
loc_1101:
    int i = 0;
    int j;
    for (j = 1; j < n1; j++) {
        i++;
        if (i >= len) {
            goto loc_1103;
        }
        if (buf[i] == 0xCB && buf[i + 1] == 0xBE) {
            if (i >= len) {
                goto loc_1103;
            }
            i += 2;
        }
    }
    int k = i;
    while (k < len) {
        k++;
        if (buf[k] == 0xCB && buf[k + 1] == 0xBE) {
            break;
        }
    }
    if (n2 <= 0) {
        if (n2 < 0) {
            goto loc_1103;
        }
        if (n3 == 0) {
            goto loc_1103;
        }
        n2 = 1;
    }
    *p1 = i;
    *p2 = k - i;
    return;
loc_1103:
    int l = 1;
    while (l < n2) {
        i++;
        if (i >= len) {
            goto loc_1105;
        }
        if (buf[i] == 0xCB && buf[i + 1] == 0xBD) {
            if (i >= len) {
                goto loc_1105;
            }
            i += 2;
        }
        if (i <= k) {
            l++;
        }
    }
    int m = i;
    while (m < k) {
        m++;
        if (buf[m] == 0xCB && buf[m + 1] == 0xBD) {
            break;
        }
    }
    if (n3 <= 0) {
        if (n3 < 0) {
            goto loc_1105;
        }
        *p1 = i;
        *p2 = m - i;
        int n = 1;
        while (n < n3) {
            i++;
            if (i >= k) {
                goto loc_1107;
            }
            if (buf[i] == 0xCB && buf[i + 1] == 0xBC) {
                if (i >= len) {
                    goto loc_1107;
                }
                i++;
            }
            if (i <= m) {
                n++;
            }
        }
        int o = i;
        while (o < m) {
            o++;
            if (buf[o] == 0xCB && buf[o + 1] == 0xBC) {
                break;
            }
        }
        if (o >= m) {
            *p1 = i;
            *p2 = m - i;
        }
        return;
    }
    *p1 = i;
    *p2 = o - i;
    return;
loc_1105:
    return;
loc_1107:
    return;
}
