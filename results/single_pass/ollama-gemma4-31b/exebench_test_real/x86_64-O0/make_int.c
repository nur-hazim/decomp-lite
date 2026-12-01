int verify_store(int *ptr, long value) {
    *ptr = (int)value;
    if (*ptr == value) {
        return 0;
    } else {
        return 1;
    }
}
