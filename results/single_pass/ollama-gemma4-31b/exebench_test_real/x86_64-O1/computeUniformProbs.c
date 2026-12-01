extern double constant_value;

void initialize_buffer(double *buffer) {
    for (int i = 0; i < 7; i++) {
        buffer[i] = constant_value;
    }
}
