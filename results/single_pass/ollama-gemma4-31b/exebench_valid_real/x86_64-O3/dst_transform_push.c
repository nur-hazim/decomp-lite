void add_element(double *array, int *count, double value) {
    if (*count <= 15) {
        array[*count] = value;
        (*count)++;
    }
}
