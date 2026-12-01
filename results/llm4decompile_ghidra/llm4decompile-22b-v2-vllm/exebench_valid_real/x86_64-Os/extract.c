void FUN_001010f9(unsigned char *data, int data_len, int nb_start, int nb_len, int nb_end, int *offset, int *len)
{
    int i, j, k, l, m;

    *offset = 0;
    *len = 0;

    i = 0;
    for (j = 1; j != nb_start; j++) {
        while (i < data_len && (data[i] != 0xcb || data[i+1] != 0xbd))
            i++;
        if (i >= data_len)
            return;
        i += 2;
    }
    j = i;
    while (i < data_len && (data[i] != 0xcb || data[i+1] != 0xbd))
        i++;
    if (i >= data_len)
        return;
    l = i;
    i += 2;

    for (k = 1; k != nb_len; k++) {
        while (i < l && (data[i] != 0xcb || data[i+1] != 0xbe))
            i++;
        if (i >= l)
            return;
        i += 2;
    }
    j = i;
    while (i < l && (data[i] != 0xcb || data[i+1] != 0xbe))
        i++;
    if (i >= l)
        return;
    m = i;
    i += 2;

    for (k = 1; k != nb_end; k++) {
        while (i < l && (data[i] != 0xcb || data[i+1] != 0xbf))
            i++;
        if (i >= l)
            return;
        i += 2;
    }
    j = i;
    while (i < m && (data[i] != 0xcb || data[i+1] != 0xbf))
        i++;
    if (i >= m)
        return;

    *offset = j;
    *len = i - j;
}
