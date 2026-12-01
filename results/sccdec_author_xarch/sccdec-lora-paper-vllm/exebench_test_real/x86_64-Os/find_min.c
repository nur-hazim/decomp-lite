uchar sub_10f9(uchar *buffer, int size, int *offset) {
    if (*offset >= size)
        return 0;
    if (buffer[*offset] == 0)
        return 0;
    return (*offset)++;
}
