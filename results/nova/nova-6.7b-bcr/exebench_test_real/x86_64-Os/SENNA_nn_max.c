void func0(float *max, int *max_index, float *array, int size, int offset) {
    float max_value = -FLT_MAX;
    int max_index_value = -1;
    for (int i = 0; i < size; i++) {
        if (array[i] > max_value) {
            max_value = array[i];
            max_index_value = i;
        }
    }
    if (max!= NULL) {
        *max = max_value;
    }
    if (max_index!= NULL) {
        *max_index = max_index_value;
    }
}
