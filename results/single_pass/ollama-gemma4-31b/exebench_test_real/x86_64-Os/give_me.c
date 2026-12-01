int set_first_empty_slot(int *array) {
    for (int i = 0; i < 1024; i++) {
        if (array[i] == 0) {
            array[i] = 1;
            return i;
        }
    }
    return -1;
}
