 void add_to_buffer(float *buffer, int *buffer_index, int buffer_size, float value) {
    buffer[*buffer_index] = value;
    (*buffer_index)++;
    if (*buffer_index >= buffer_size) {
        *buffer_index -= buffer_size;
    }
}
