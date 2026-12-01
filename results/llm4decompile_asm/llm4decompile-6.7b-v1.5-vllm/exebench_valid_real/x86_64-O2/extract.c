void
find_start_end(const unsigned char *data, int data_len,
               int n_start, int n_end, int n_start_end,
               int *start, int *end)
{
    int i, j, k;

    *start = 0;
    *end = 0;

    for (i = 0; i < n_start; i++) {
        for (j = i; j < data_len; j++) {
            if (data[j] == 0xCB && data[j + 1] == 0xBE) {
                i++;
                break;
            }
        }
    }

    for (k = j; k < data_len; k++) {
        if (data[k] == 0xCB && data[k + 1] == 0xBE) {
            j = k;
            break;
        }
    }

    for (i = 0; i < n_end; i++) {
        for (k = j; k < data_len; k++) {
            if (data[k] == 0xCB && data[k + 1] == 0xBD) {
                j = k;
                break;
            }
        }
    }

    for (k = j; k < data_len; k++) {
        if (data[k] == 0xCB && data[k + 1] == 0xBC) {
            j = k;
            break;
        }
    }

    for (i = 0; i < n_start_end; i++) {
        for (k = j; k < data_len; k++) {
            if (data[k] == 0xCB && data[k + 1] == 0xBC) {
                j = k;
                break;
            }
        }
    }

    for (k = j; k < data_len; k++) {
        if (data[k] == 0xCB && data[k + 1] == 0xBC) {
            j = k;
            break;
        }
    }

    *start = i;
    *end = j - i;
}
