void FUN_001010f9(unsigned char *data, int data_len, int b_count, int c_count, int d_count, int *b_start, int *b_len)
{
    int i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;

    *b_start = 0;
    *b_len = 0;

    if (b_count > 0) {
        for (i = 0; i < b_count; i++) {
            for (j = 0; j < data_len; j++) {
                if (data[j] == 0xcb && data[j + 1] == 0xba) {
                    break;
                }
            }
            if (j >= data_len) {
                return;
            }
            j += 2;
        }
        for (k = j; k < data_len; k++) {
            if (data[k] == 0xcb && data[k + 1] == 0xba) {
                break;
            }
        }
        if (c_count > 0) {
            for (l = 0; l < c_count; l++) {
                for (m = j; m < data_len; m++) {
                    if (data[m] == 0xcb && data[m + 1] == 0xba) {
                        break;
                    }
                }
                if (m >= data_len) {
                    return;
                }
                m += 2;
                if (m > k) {
                    return;
                }
            }
            for (n = j; n < k; n++) {
                if (data[n] == 0xcb && data[n + 1] == 0xba) {
                    break;
                }
            }
            if (d_count > 0) {
                for (o = 0; o < d_count; o++) {
                    for (p = j; p < k; p++) {
                        if (data[p] == 0xcb && data[p + 1] == 0xba) {
                            break;
                        }
                    }
                    if (p >= data_len) {
                        return;
                    }
                    p++;
                    if (p > n) {
                        return;
                    }
                }
                for (q = j; q < n; q++) {
                    if (data[q] == 0xcb && data[q + 1] == 0xba) {
                        break;
                    }
                }
                if (q < n) {
                    *b_start = j;
                    *b_len = q - j;
                } else {
                    *b_start = j;
                    *b_len = n - j;
                }
            } else if (d_count < 0) {
                return;
            } else {
                *b_start = j;
                *b_len = n - j;
            }
        } else if (c_count < 0) {
            return;
        } else if (d_count == 0) {
            *b_start = j;
            *b_len = k - j;
        } else {
            for (r = 0; r < 1; r++) {
                for (s = j; s < data_len; s++) {
                    if (data[s] == 0xcb && data[s + 1] == 0xba) {
                        break;
                    }
                }
                if (s >= data_len) {
                    return;
                }
                s += 2;
                if (s > k) {
                    return;
                }
            }
            for (t = j; t < k; t++) {
                if (data[t] == 0xcb && data[t + 1] == 0xba) {
                    break;
                }
            }
            if (d_count > 0) {
                for (u = 0; u < d_count; u++) {
                    for (v = j; v < k; v++) {
                        if (data[v] == 0xcb && data[v + 1] == 0xba) {
                            break;
                        }
                    }
                    if (v >= data_len) {
                        return;
                    }
                    v++;
                    if (v > t) {
                        return;
                    }
                }
                for (w = j; w < t; w++) {
                    if (data[w] == 0xcb && data[w + 1] == 0xba) {
                        break;
                    }
                }
                if (w < t) {
                    *b_start = j;
                    *b_len = w - j;
                } else {
                    *b_start = j;
                    *b_len = t - j;
                }
            } else if (d_count < 0) {
                return;
            } else {
                *b_start = j;
                *b_len = t - j;
            }
        }
    } else if (b_count < 0) {
        return;
    } else if (c_count == 0 && d_count == 0) {
        *b_len = data_len;
    } else {
        for (x = 0; x < 1; x++) {
            for (y = 0; y < data_len; y++) {
                if (data[y] == 0xcb && data[y + 1] == 0xba) {
                    break;
                }
            }
            if (y >= data_len) {
                return;
            }
            y += 2;
        }
        for (z = 0; z < data_len; z++) {
            if (data[z] == 0xcb && data[z + 1] == 0xba) {
                break;
            }
        }
        if (c_count > 0) {
            for (i = 0; i < c_count; i++) {
                for (j = 0; j < data_len; j++) {
                    if (data[j] == 0xcb && data[j + 1] == 0xba) {
                        break;
                    }
                }
                if (j >= data_len) {
                    return;
                }
                j += 2;
                if (j > z) {
                    return;
                }
            }
            for (k = 0; k < z; k++) {
                if (data[k] == 0xcb && data[k + 1] == 0xba) {
                    break;
                }
            }
            if (d_count > 0) {
                for (l = 0; l < d_count; l++) {
                    for (m = 0; m < z; m++) {
                        if (data[m] == 0xcb && data[m + 1] == 0xba) {
                            break;
                        }
                    }
                    if (m >= data_len) {
                        return;
                    }
                    m++;
                    if (m > k) {
                        return;
                    }
                }
                for (n = 0; n < k; n++) {
                    if (data[n] == 0xcb && data[n + 1] == 0xba) {
                        break;
                    }
                }
                if (n < k) {
                    *b_start = 0;
                    *b_len = n;
                } else {
                    *b_start = 0;
                    *b_len = k;
                }
            } else if (d_count < 0) {
                return;
            } else {
                *b_start = 0;
                *b_len = k;
            }
        } else if (c_count < 0) {
            return;
        } else if (d_count == 0) {
            *b_start = 0;
            *b_len = z;
        } else {
            for (o = 0; o < 1; o++) {
                for (p = 0; p < data_len; p++) {
                    if (data[p] == 0xcb && data[p + 1] == 0xba) {
                        break;
                    }
                }
                if (p >= data_len) {
                    return;
                }
                p += 2;
                if (p > z) {
                    return;
                }
            }
            for (q = 0; q < z; q++) {
                if (data[q] == 0xcb && data[q + 1] == 0xba) {
                    break;
                }
            }
            if (d_count > 0) {
                for (r = 0; r < d_count; r++) {
                    for (s = 0; s < z; s++) {
                        if (data[s] == 0xcb && data[s + 1] == 0xba) {
                            break;
                        }
                    }
                    if (s >= data_len) {
                        return;
                    }
                    s++;
                    if (s > q) {
                        return;
                    }
                }
                for (t = 0; t < q; t++) {
                    if (data[t] == 0xcb && data[t + 1] == 0xba) {
                        break;
                    }
                }
                if (t < q) {
                    *b_start = 0;
                    *b_len = t;
                } else {
                    *b_start = 0;
                    *b_len = q;
                }
            } else if (d_count < 0) {
                return;
            } else {
                *b_start = 0;
                *b_len = q;
            }
        }
    }
}
