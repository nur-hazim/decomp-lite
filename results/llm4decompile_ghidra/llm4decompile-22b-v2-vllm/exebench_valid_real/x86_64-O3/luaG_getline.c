int FUN_00101160(int *array, int key, int index, int *pos)
{
    int i;

    if (!array || key == -1)
        return -1;

    i = pos ? *pos : 0;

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
        i++;

        if (array[i] < 0)
        {
            index -= array[i];
            i++;
        }

        index++;
    }

    if (pos)
        *pos = i;

    return index;
}
