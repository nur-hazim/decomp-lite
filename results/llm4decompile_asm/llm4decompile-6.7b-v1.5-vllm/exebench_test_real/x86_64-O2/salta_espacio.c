int
get_word(char *buf, int len, int *pos, int *word_pos)
{
    int i;

    *word_pos = *pos;
    for (i = *pos; i < len; i++) {
        if (buf[i] == ' ' || buf[i] == '\n') {
            *pos = i;
            return 0;
        }
    }
    *pos = i;
    return -1;
}
