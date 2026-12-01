void selection_sort_descending(int *array, int size) {
    int i;
    for (i = 0; i < size - 1; i++) {
        int max_val = array[i];
        int j;
        for (j = i; j < size; j++) {
            if (array[j] > max_val) {
                max_val = array[j];
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
}
