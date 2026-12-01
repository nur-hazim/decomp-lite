void find_min_max(int *max, int *min, int count, int *arr) {
    if (count <= 0) {
        return;
    }

    int first = arr[0];
    *min = first;
    *max = first;

    for (int i = 0; i < count; ++i) {
        int val = arr[i];
        if (val < *min) {
            *min = val;
        }
        if (val > *max) {
            *max = val;
        }
    }
}
