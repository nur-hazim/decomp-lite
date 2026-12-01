int find_and_set_zero(int *ptr) {
    for (int i = 0; i < 1024; i++) {
        if (ptr[i] == 0) {
            ptr[i] = 1;
            return i;
        }
    }
    return -1;
}
