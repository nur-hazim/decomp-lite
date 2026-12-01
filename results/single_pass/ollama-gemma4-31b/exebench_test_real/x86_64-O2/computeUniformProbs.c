extern double global_constant;

void fill_buffer(double *buffer) {
    for (int i = 0; i < 7; i++) {
        buffer[i] = global_constant;
    }
}
