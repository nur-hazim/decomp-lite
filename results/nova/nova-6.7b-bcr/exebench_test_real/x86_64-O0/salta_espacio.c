int func0(char *line, int max, int *i, int *j) {
    *j = *i;
    while ((*i < max) && (line[*i]!='') && (line[*i]!= '\n'))
        (*i)++;
    if (*i == max)
        return -1;
    else
        return 0;
}
