static int func0(const char *path, int *dir_pos, int *dir_len)
{
    int pos = 0;
    int end = 0;
    for (int n = 0; path[n] && n < 256; n++) {
        if (path[n] == '/') {
            pos = n;
            end = n;
        }
    }
    *dir_pos = pos;
    *dir_len = end;
    return end;
}
