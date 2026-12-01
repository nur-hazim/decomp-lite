int find_and_set_first_zero(void *unused1, int *array, int unused2) {
    for (int i = 0; i <= 1023; i++) {
        if (array[i] == 0) {
            array[i] = 1;
            return i;
        }
    }
    return -1;
}
