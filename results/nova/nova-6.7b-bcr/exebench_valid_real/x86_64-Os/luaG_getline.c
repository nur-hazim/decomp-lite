int func0(int *array, int key, int size, int *index) {
    if (array == NULL || key == -1)
        return -1;

    int i = index? *index : 0;
    int count = size;

    while (array[i] >= 0) {
        if (array[i] > key) {
            i--;
            count--;
        } else if (array[i] < key) {
            i++;
            count--;
        } else {
            if (index)
                *index = i;
            return count;
        }
    }

    return -1;
}
