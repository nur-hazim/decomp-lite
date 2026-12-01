extern int global_offset;

int solve(int *n_ptr, int *array_b, int *array_c, int *array_a, int *result_array, int *out_val1, int *out_val2, int *out_val3) {
    int n = *n_ptr;
    int i;

    for (i = 1; i <= n; i++) {
        if (array_b[array_a[i]] < 0) {
            int current_idx = i;
            int rdx_count = 1;
            while (1) {
                int next_idx = array_b[array_c[array_a[current_idx]]];
                if (next_idx == i) {
                    int g = global_offset;
                    *out_val1 = g;
                    *out_val3 = 2 * n - g - 2;
                    *out_val2 = 3 * n - g - 3;
                    return 0;
                } else {
                    result_array[rdx_count++] = next_idx;
                    current_idx = next_idx;
                }
            }
        }
    }

    *out_val1 = 0;
    int diff = n - 2;
    *out_val2 = diff * 3;
    *out_val3 = diff * 2;
    return 0;
}
