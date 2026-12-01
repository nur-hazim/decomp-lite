void func0(float *input, int *max, int *max_index, float *min, int *min_index,
             int *index, int *count, int *flag) {
    int i;
    *max = 0;
    *flag = 0;
    *min = 0;
    *max_index = 0;
    *min_index = 0;
    for (i = 0; i < 24; i++) {
        if (input[i] > 0) {
            (*max_index)++;
            if (input[i] > *min) {
                *min = input[i];
                *min_index = i;
            }
        }
        index[i] = 0;
        if (input[i] > 0) {
            (*count)++;
            index[i] = 1;
        }
        if (*count > *max) {
            *max = *count;
            *max_index = i - *max;
            *flag = 0;
        }
        *count = 0;
    }
    if (*max < *max_index) {
        *max = *max_index;
        *max_index = i - *max;
    }
}
