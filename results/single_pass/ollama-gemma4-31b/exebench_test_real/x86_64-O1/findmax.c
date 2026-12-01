void find_max_indices(int *input, int *output) {
    int max_val = input[0];
    for (int i = 1; i < 4; i++) {
        if (input[i] > max_val) {
            output[0] = 0;
            output[1] = 0;
            output[2] = 0;
            output[3] = 0;
            output[i] = 1;
            max_val = input[i];
        } else if (input[i] == max_val) {
            output[i] = 1;
        }
    }
}
