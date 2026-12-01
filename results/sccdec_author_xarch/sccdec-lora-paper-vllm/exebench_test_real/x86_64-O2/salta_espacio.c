 int
get_word(char *line, int size, int *index, int *word_len)
{
    *word_len = *index;
    while (*index < size && line[*index] != ' ' && line[*index] != '\n')
        (*index)++;
    if (*index == size)
        return -1;
    return 0;
}
