char *func0(long long value) {
    char *buf, *p;
    int i, j, len;

    
    if (value == 0)
        return string_alloc("0");

    
    len = 0;
    for (i = value; i > 0; i /= 10)
        len += i % 10;

    
    buf = (char *)malloc(len + 1);
    if (buf == NULL)
        return NULL;

    
    p = buf;
    for (i = value; i > 0; i /= 10) {
        for (j = i % 10; j > 0; j--)
            *p++ = '0' + (i % 10);
    }
    *p = '\0';

    
    return buf;
}
