struct slice *FUN_00101120(char *str, long start, long end)
{
    long len = end - start;
    struct slice *s = malloc(sizeof(struct slice));
    if (s == NULL) {
        return NULL;
    }
    s->ptr = str + start;
    s->len = len;
    return s;
}
