struct pos_list get_pos_list(struct pos_array *array, uint64_t size, uint64_t value)
{
    uint64_t i, j;
    uint64_t count = 0;
    struct pos_list list = {0, NULL};

    for (i = 0; i < size; i++)
        for (j = 0; j < array[i].size; j++)
            if (array[i].data[j] == value)
                count++;

    if (count > 0)
        list.data = malloc(count * sizeof(struct pos));

    count = 0;
    for (i = 0; i < size; i++)
        for (j = array[i].size - 1; j >= 0; j--)
            if (array[i].data[j] == value) {
                list.data[count].row = i;
                list.data[count].col = j;
                count++;
            }

    list.size = count;
    return list;
}
