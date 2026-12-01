int func0(int *array, int key, int size, int *index) {
    int i, count = 0;

    if (array == NULL || key == -1)
        return -1;

    if (index!= NULL)
        i = *index;
    else
        i = 0;

    if (array[i] < 0)
        i++;

    while (array[i] < key && array[i] >= 0) {
        i++;
        size--;
    }

    while (array[i] > key && array[i] >= 0) {
        i--;
        size--;
    }

    if (array[i] == key) {
        if (index!= NULL)
            *index = i;
        return count + 1;
    }

    return -1;
}
