void sum_array(int *out_sum, int count, const int *data) {
    *out_sum = 0;
    if (count <= 0) {
        return;
    }

    int sum = 0;
    for (int i = 0; i < count; i++) {
        sum += data[i];
        *out_sum = sum;
    }
}
