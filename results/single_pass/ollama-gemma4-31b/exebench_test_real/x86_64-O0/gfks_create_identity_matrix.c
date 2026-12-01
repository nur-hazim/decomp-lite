float constant_val;

void initialize_array(float *arr) {
    int i;

    for (i = 0; i <= 15; i++) {
        arr[i] = 0.0f;
    }

    for (i = 0; i <= 15; i += 5) {
        arr[i] = constant_val;
    }
}
