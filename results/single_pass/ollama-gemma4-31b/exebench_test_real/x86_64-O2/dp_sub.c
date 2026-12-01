void compute_increasing_sequence_lengths(int *values, int *lengths, int n) {
    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; ++i) {
        int pivot_val = values[i + 1];
        for (int j = i; j >= 0; --j) {
            if (values[j] < pivot_val) {
                if (lengths[j] >= lengths[i + 1]) {
                    lengths[i + 1] = lengths[j] + 1;
                }
            }
        }
    }
}
