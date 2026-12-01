 void add_to_buffer(float *buffer, int *buffer_index, float value, int buffer_size) {
    buffer[*buffer_index] = value;
    *buffer_index = *buffer_index + 1;
    if (*buffer_index >= buffer_size) {
        *buffer_index = *buffer_index - buffer_size;
    }
}
