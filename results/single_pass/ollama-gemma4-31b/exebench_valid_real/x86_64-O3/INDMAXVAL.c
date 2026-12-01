int find_max_index(float *data, int start, int end) {
    int max_idx = start;
    if (start + 1 > end) {
        return max_idx;
    }

    float max_val = data[start];
    for (int i = start + 1; i <= end; ++i) {
        float current_val = data[i];
        if (current_val > max_val) {
            max_val = current_val;
            max_idx = i;
        }
    }

    return max_idx;
}
