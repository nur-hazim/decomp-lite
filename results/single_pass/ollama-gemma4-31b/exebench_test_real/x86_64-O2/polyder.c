void process_array(float *arr) {
    for (int i = 1; i < 8; i++) {
        arr[i - 1] = (float)i * arr[i];
    }
    arr[7] = 0.0f;
}
