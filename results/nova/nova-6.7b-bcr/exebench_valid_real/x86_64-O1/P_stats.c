void func0(float *input, int *positive, int *negative, int *zeros,
                 float *max, int *max_index) {
    int i;
    *positive = 0;
    *negative = 0;
    *zeros = 0;
    *max = 0;
    *max_index = 0;
    for (i = 0; i < 24; i++) {
        if (input[i] > 0) {
            (*positive)++;
            if (input[i] > *max) {
                *max = input[i];
                *max_index = i;
            }
        } else if (input[i] < 0) {
            (*negative)++;
        } else {
            (*zeros)++;
        }
    }
    int count = 0;
    for (i = 0; i < 24; i++) {
        output[i] = 0;
        if (input[i] > 0) {
            count++;
            output[i] = 1;
        }
    }
    if (count > *positive) {
        *positive = count;
        *negative = i - count;
    } else {
        *negative = count;
        *positive = i - count;
    }
}
