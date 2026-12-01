void multiply_previous(int *array, int *index_ptr) {
    int index = (signed char)*index_ptr;
    int current_val = array[index];
    *index_ptr = index - 1;
    array[index - 1] *= current_val;
}
