struct int_array func0(size_t initial_size) {
    struct int_array array;
    array.data = (int *)calloc(128, sizeof(int));
    array.size = 0;
    array.max_size = 128;
    array.resize(array, initial_size);
    return array;
}
