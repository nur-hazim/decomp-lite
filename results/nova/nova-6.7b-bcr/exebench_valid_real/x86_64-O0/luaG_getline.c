int func0(int *array, int size, int index, int *out) {
    int i, j;

    if (!array || size == -1)
        return -1;

    i = out? *out : 0;

    if (array[i] < 0) {
        index += -array[i++];
    }

    while (i < size && array[i] >= 0) {
        index--;
        i++;
        if (array[i] < 0) {
            index += -array[i++];
        }
    }

    j = index + 1;

    while (i < size && array[i] >= 0) {
        j++;
        i++;
    }

    if (out)
        *out = i;

    return j;
}
