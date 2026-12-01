double func0(double arr[], size_t arr_size) {
    double sum = 0;
    double avg = 0;
    double diff_sum = 0;
    double diff_avg = 0;

    if (arr_size == 0) {
        return 0;
    }

    for (size_t i = 0; i < arr_size; i++) {
        sum += arr[i];
    }

    avg = sum / arr_size;

    for (size_t i = 0; i < arr_size; i++) {
        diff_sum += fabs(arr[i] - avg);
    }

    diff_avg = diff_sum / arr_size;

    return diff_avg;
}
