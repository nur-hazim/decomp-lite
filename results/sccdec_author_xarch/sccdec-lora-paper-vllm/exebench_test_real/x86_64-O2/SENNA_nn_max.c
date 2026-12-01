 void max_array_float(float *max, int *max_index, float *array, int len) {
    int i;
    float max_value = -1.0e+37F;
    int max_index_value = -1;
    for (i = 0; i < len; i++) {
        if (array[i] > max_value) {
            max_value = array[i];
            max_index_value = i;
        }
    }
    if (max != NULL) {
        *max = max_value;
    }
    if (max_index != NULL) {
        *max_index = max_index_value;
    }
}
