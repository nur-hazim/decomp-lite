void func0(float *min, int *index_min, float *array, int length) {
    float min_value = FLT_MAX;
    int index = -1;
    for (int i = 0; i < length; i++) {
        if (array[i] < min_value) {
            min_value = array[i];
            index = i;
        }
    }
    if (min!= NULL) {
        *min = min_value;
    }
    if (index_min!= NULL) {
        *index_min = index;
    }
}
