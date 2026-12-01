int FUN_0010112c(int *array, int key, int index, int *last)
{
    int i;

    if (array == NULL || key == -1)
        return -1;

    i = (last == NULL) ? 0 : *last;

    if (array[i] < 0)
    {
        index -= array[i];
        i++;
    }

    while (array[i] > key)
    {
        index--;
        i--;

        if (array[i] < 0)
        {
            index += array[i];
            i--;
        }
    }

    while (array[i] <= key)
    {
        index++;
        i++;

        if (array[i] < 0)
        {
            index -= array[i];
            i++;
        }
    }

    if (last != NULL)
        *last = i - 1;

    return index;
}
