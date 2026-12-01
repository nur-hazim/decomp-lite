struct Pos *FUN_00101119(struct Row *rows, size_t nrows, size_t col)
{
    size_t n = 0;
    for (size_t i = 0; i != nrows; i++)
        for (size_t j = 0; j != rows[i].len; j++)
            if (rows[i].cols[j] == col)
                n++;

    size_t p = 0;
    struct Pos *pos = NULL;
    if (n > 0)
        pos = malloc(n * sizeof(struct Pos));
    for (size_t i = 0; i != nrows; i++)
        for (size_t j = rows[i].len; j-- > 0;)
            if (rows[i].cols[j] == col)
                pos[p++] = (struct Pos){i, j};
    return pos;
}
