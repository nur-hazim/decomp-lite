struct pos_list get_pos_list(struct pos_list *pos_list, size_t pos_list_size, uint16_t id)
{
    struct pos_list result;
    result.pos_list_size = 0;
    result.pos_list = NULL;

    for (size_t i = 0; i < pos_list_size; i++)
    {
        for (size_t j = 0; j < pos_list[i].pos_list_size; j++)
        {
            if (pos_list[i].pos_list[j].id == id)
            {
                result.pos_list_size++;
            }
        }
    }

    if (result.pos_list_size > 0)
    {
        result.pos_list = malloc(result.pos_list_size * sizeof(struct pos));
    }

    size_t k = 0;
    for (size_t i = 0; i < pos_list_size; i++)
    {
        for (int64_t j = pos_list[i].pos_list_size - 1; j >= 0; j--)
        {
            if (pos_list[i].pos_list[j].id == id)
            {
                result.pos_list[k].id = i;
                result.pos_list[k].pos = j;
                k++;
            }
        }
    }

    return result;
}
