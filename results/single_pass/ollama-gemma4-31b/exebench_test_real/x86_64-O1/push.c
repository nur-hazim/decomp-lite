void update_buffer(char val, char *buffer, int *index) {
    if (*index <= 99) {
        (*index)++;
        buffer[*index] = val;
    }
}
