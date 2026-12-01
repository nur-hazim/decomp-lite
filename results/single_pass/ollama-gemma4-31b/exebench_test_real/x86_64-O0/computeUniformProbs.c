extern double global_value;

void fill_array(double *arr) {
    for (int i = 0; i <= 6; i++) {
        arr[i] = global_value;
    }
}
