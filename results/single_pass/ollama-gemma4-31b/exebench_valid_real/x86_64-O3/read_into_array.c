int set_array_value(int *value_ptr, int *array, int *index_ptr) {
    int val = *value_ptr;
    int index = *index_ptr;
    array[index] = val;
    return 0;
}
