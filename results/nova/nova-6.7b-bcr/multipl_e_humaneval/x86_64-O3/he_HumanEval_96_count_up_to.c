char **func0(long size) {
    char **array;
    long i, j, k;

    if (size < 3)
        return NULL;

    array = (char **)malloc(size * sizeof(char *));
    if (array == NULL)
        return NULL;

    array[0] = (char *)malloc(size * sizeof(char));
    array[0][0] = '\0';

    for (i = 2; i * i < size; i++) {
        if (array[i]) {
            for (j = i * i; j < size; j += i)
                array[j] = NULL;
        }
    }

    k = 0;
    for (i = 2; i < size; i++)
        if (array[i])
            k++;

    array = (char **)realloc(array, k * sizeof(char *));
    if (array == NULL && k!= 0)
        return NULL;

    k = 0;
    for (i = 2; i < size; i++)
        if (array[i])
            array[k++] = &array[i][0];

    free(array[0]);
    return array;
}
