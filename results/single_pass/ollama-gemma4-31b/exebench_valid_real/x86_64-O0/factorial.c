double initial_value = 1.0;

void compute_factorials(double *arr) {
    arr[0] = initial_value;
    for (int i = 0; i <= 19; i++) {
        arr[i + 1] = arr[i] * (double)(i + 1);
    }
}
