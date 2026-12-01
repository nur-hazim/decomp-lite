void add_to_array(double *array, int *count, double value) {
    if (*count <= 15) {
        array[*count] = value;
        (*count)++;
    }
}
