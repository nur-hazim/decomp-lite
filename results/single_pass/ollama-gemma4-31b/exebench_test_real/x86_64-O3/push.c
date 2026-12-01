void update_buffer(char c, char *buffer, int *index) {
    if (*index <= 99) {
        (*index)++;
        buffer[*index] = c;
    }
}
