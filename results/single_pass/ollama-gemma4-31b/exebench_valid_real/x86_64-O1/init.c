void clear_buffer(int *ptr) {
    int *end = ptr + 10;
    while (ptr < end) {
        *ptr = 0;
        ptr++;
    }
}
