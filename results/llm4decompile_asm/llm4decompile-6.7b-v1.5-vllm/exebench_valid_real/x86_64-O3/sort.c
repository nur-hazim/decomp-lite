void insertion_sort(float *array, int size)
{
    int i, j;
    float key;

    for (j = 1; j < size; j++) {
        key = array[j];
        i = j - 1;

        while (i >= 0 && array[i] > key) {
            array[i + 1] = array[i];
            i = i - 1;
        }
        array[i + 1] = key;
    }
}
