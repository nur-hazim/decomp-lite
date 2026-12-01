int
FUN_00101100(char * arg, int length, int * pos, int * line_start)
{
    *line_start = *pos;
    while(*pos < length && (arg[*pos] == ' ' || arg[*pos] == '\n'))
        *pos = *pos + 1;
    if(*pos == length)
        return -1;
    return 0;
}
