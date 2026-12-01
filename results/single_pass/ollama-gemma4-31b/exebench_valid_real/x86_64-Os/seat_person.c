int find_and_set_first_zero(int *array) {
    for (int i = 0; i < 16; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (array[i * 6 + j] == 0) {
                array[i * 6 + j] = 1;
                return 1;
            }
        }
    }
    return 0;
}
