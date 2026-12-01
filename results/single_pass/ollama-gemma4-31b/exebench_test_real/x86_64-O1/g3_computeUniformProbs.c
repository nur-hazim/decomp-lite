extern double g_fill_value;

void initialize_buffer(double *buffer) {
    for (int i = 0; i < 7; i++) {
        buffer[i] = g_fill_value;
    }
}
