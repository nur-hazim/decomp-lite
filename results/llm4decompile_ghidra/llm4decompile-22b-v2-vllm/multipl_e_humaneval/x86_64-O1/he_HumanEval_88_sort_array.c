SortedList insertionSort(SortedList list)
{
    SortedList newList;
    newList.length = list.length;
    newList.list = NULL;

    if (list.length == 0) {
        return newList;
    }

    newList.list = (int *)malloc(newList.length * sizeof(int));
    if (newList.list == NULL) {
        return newList;
    }

    __memcpy_chk((void *)newList.list, (void *)list.list, newList.length * sizeof(int), newList.length * sizeof(int));

    int i, j;
    int pivot = list.list[0] + list.list[list.length - 1];
    for (i = 1; i < list.length; i++) {
        int tmp = newList.list[i];
        if (pivot % 2 == 0) {
            for (j = i - 1; j >= 0 && newList.list[j] < tmp; j--) {
                newList.list[j + 1] = newList.list[j];
            }
        } else {
            for (j = i - 1; j >= 0 && newList.list[j] > tmp; j--) {
                newList.list[j + 1] = newList.list[j];
            }
        }
        newList.list[j + 1] = tmp;
    }

    return newList;
}
