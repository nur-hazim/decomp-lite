int cap_values(float limit, float *array, int size) {
    for (int i = 0; i < size; i++) {
        if (array[i] > limit) {
            array[i] = limit;
        }
    }
    return 0;
}
