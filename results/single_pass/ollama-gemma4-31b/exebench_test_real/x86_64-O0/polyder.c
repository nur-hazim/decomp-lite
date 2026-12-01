void process_floats(float *arr) {
    for (int i = 1; i <= 7; i++) {
        arr[i - 1] = arr[i] * (float)i;
    }
    arr[7] = 0.0f;
}
