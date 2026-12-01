 void sub_10f9(float *r, int *index, float *array, int length) {
    int i;
    float max = -1.0e+37F;
    int max_index = -1;
    for (i = 0; i < length; i++) {
        if (array[i] > max) {
            max = array[i];
            max_index = i;
        }
    }
    if (r != NULL) {
        *r = max;
    }
    if (index != NULL) {
        *index = max_index;
    }
}
