void insertion_sort(float *array, int n)
{
    int i, j;
    float key;

    for (j = 1; j < n; j++) {
        key = array[j];
        i = j - 1;
        while (i >= 0 && array[i] > key) {
            array[i + 1] = array[i];
            i = i - 1;
        }
        array[i + 1] = key;
    }
}
