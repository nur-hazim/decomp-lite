extern double constant_value;

void initialize_array(double *arr) {
    for (int i = 0; i < 7; ++i) {
        arr[i] = constant_value;
    }
}
