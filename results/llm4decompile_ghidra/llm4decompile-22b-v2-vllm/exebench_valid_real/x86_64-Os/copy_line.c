char *
get_line(char *buf, char *ptr, int map_size)
{
    int i;

    for (i = 0; i < map_size - 1; i++) {
        if (ptr[i] == '\0' || ptr[i] == '\r' || ptr[i] == '\n')
            break;
        buf[i] = ptr[i];
    }
    buf[i] = '\0';
    if (ptr[i] == '\r')
        i++;
    if (ptr[i] == '\n')
        i++;
    return ptr + i;
}
