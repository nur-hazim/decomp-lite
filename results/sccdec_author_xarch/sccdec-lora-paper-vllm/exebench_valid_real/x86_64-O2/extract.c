 void
find_start_end(const unsigned char *data, int size, int n_start, int n_end,
              int n_start_skip, int *start, int *end)
{
    int i, j;
    *start = 0;
    *end = 0;
    for (i = 0; i < n_start; i++) {
        for (; i < size; i++) {
            if (data[i] == 0xCB && data[i + 1] == 0xBE)
                break;
        }
        i++;
    }
    for (j = i; j < size; j++) {
        if (data[j - 1] == 0xCB && data[j] == 0xBE)
            break;
    }
    for (i = 0; i < n_end; i++) {
        for (; i < size; i++) {
            if (data[i] == 0xCB && data[i + 1] == 0xBD)
                break;
        }
        i++;
    }
    for (j = i; j < size; j++) {
        if (data[j - 1] == 0xCB && data[j] == 0xBD)
            break;
    }
    for (i = 0; i < n_start_skip; i++) {
        for (; i < size; i++) {
            if (data[i] == 0xCB && data[i + 1] == 0xBC)
                break;
        }
        i++;
    }
    for (j = i; j < size; j++) {
        if (data[j - 1] == 0xCB && data[j] == 0xBC)
            break;
    }
    *start = i;
    *end = j - i;
}
