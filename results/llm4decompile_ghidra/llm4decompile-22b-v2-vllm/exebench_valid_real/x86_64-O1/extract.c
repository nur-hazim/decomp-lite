void FUN_001010f9(unsigned char *data, int data_len, int b_count, int c_count, int d_count, int *start, int *len)
{
    int i, j, k, m, n;

    *start = 0;
    *len = 0;


    if (b_count > 0) {
        for (i = 1; i < b_count; i++) {
            for (j = *start; j < data_len; j++) {
                if (data[j] == 0xCA && data[j + 1] == 0xBC) {
                    *start = j + 2;
                    break;
                }
            }
            if (*start >= data_len) {
                return;
            }
        }
        for (j = *start; j < data_len; j++) {
            if (data[j] == 0xCA && data[j + 1] == 0xBC) {
                *len = j - *start;
                break;
            }
        }
        if (*len == 0) {
            *len = data_len - *start;
        }
    } else if (b_count == 0) {
        if (c_count == 0 && d_count == 0) {
            *len = data_len;
        }
    } else if (b_count < 0) {
        return;
    }


    if (c_count > 0) {
        for (i = 1; i < c_count; i++) {
            for (j = *start; j < data_len; j++) {
                if (data[j] == 0xCA && data[j + 1] == 0xBD) {
                    *start = j + 2;
                    break;
                }
            }
            if (*start >= data_len || *start > *len) {
                return;
            }
        }
        for (j = *start; j < *len; j++) {
            if (data[j] == 0xCA && data[j + 1] == 0xBD) {
                *len = j - *start;
                break;
            }
        }
        if (*len == 0) {
            *len = *len - *start;
        }
    } else if (c_count == 0) {
        if (d_count == 0) {
            *len = *len - *start;
        }
    } else if (c_count < 0) {
        return;
    }


    if (d_count > 0) {
        for (i = 1; i < d_count; i++) {
            for (j = *start; j < *len; j++) {
                if (data[j] == 0xCA && data[j + 1] == 0xBE) {
                    *start = j + 2;
                    break;
                }
            }
            if (*start >= data_len || *start > *len) {
                return;
            }
        }
        for (j = *start; j < *len; j++) {
            if (data[j] == 0xCA && data[j + 1] == 0xBE) {
                *len = j - *start;
                break;
            }
        }
        if (*len == 0) {
            *len = *len - *start;
        }
    } else if (d_count == 0) {
        *len = *len - *start;
    } else if (d_count < 0) {
        return;
    }
}
