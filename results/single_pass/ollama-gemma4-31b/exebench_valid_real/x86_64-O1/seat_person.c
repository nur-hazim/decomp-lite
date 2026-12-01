int find_and_set_zero(int *data) {
    for (int i = 0; i < 16; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (data[i * 6 + j] == 0) {
                data[i * 6 + j] = 1;
                return 1;
            }
        }
    }
    return 0;
}
