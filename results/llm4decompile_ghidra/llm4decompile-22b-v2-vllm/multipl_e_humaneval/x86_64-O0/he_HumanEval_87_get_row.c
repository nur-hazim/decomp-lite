struct pos_list get_pos_list(struct pos_list *pl, size_t pl_len, size_t id)
{
    size_t count = 0;
    for (size_t i = 0; i < pl_len; i++)
        for (size_t j = 0; j < pl[i].len; j++)
            if (pl[i].pos[j] == id)
                count++;

    struct pos_list result;
    result.len = count;
    result.pos = NULL;
    if (count > 0)
        result.pos = malloc(count * sizeof(struct pos));

    size_t k = 0;
    for (size_t i = 0; i < pl_len; i++) {
        struct pos_list *p = &pl[i];
        for (size_t j = p->len; j-- > 0;)
            if (p->pos[j].id == id) {
                result.pos[k].id = i;
                result.pos[k].pos = j;
                k++;
            }
    }

    return result;
}
