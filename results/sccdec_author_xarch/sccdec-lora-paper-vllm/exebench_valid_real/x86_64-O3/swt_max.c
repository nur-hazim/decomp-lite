 void find_max(double *array, int size, double *max) {
    int i;
    *max = array[0];
    for (i = 1; i < size; i++) {
        if (array[i] > *max) {
            *max = array[i];
        }
    }
}
