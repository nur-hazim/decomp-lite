double constant_half = 0.5;

void get_middle_value(const double *array, int n, double *result) {
    if (n <= 0) {
        *result = 0.0;
        return;
    }

    int low_idx = (n - 1) / 2;
    int high_idx = n / 2;

    if (low_idx == high_idx) {
        *result = array[low_idx];
    } else {
        *result = (array[low_idx] + array[high_idx]) * constant_half;
    }
}
