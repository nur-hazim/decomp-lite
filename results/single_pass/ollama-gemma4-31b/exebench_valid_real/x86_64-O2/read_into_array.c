int update_array_element(int *value_ptr, int *array, int *index_ptr) {
    int value = *value_ptr;
    int index = *index_ptr;
    array[index] = value;
    return 0;
}
