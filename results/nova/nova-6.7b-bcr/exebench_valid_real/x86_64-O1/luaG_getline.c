int func0(int *array, int key, int size, int *index) {
    int i, j;

    if (array == NULL || key == -1)
        return NOT_FOUND;

    i = index? *index : 0;

    while (i < size && array[i] <= key) {
        if (array[i] == key) {
            if (index)
                *index = i;
            return FOUND;
        }
        i++;
    }

    if (i < size) {
        if (index)
            *index = i;
        return FOUND;
    }

    return NOT_FOUND;
}
