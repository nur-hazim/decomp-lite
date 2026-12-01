double add_to_buffer(double *buffer, int *count, double value) {
    if (*count <= 15) {
        buffer[(*count)++] = value;
    }
    return value;
}
