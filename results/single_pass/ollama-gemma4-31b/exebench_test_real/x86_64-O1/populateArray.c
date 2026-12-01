void fill_buffer(int *buffer, int value) {
    int *end = buffer + 16;
    while (buffer != end) {
        *buffer = value;
        buffer++;
    }
}
