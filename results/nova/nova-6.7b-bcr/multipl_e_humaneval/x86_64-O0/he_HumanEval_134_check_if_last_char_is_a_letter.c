static int func0(const char *name) {
    size_t len;
    char c;

    
    if (name == NULL)
        return 0;

    
    len = utf8_length(name);
    if (len == 0)
        return 0;

    
    c = name[len - 1];
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        return 1;

    
    if (len == 1)
        return 0;

    
    if (name[len - 2]!='')
        return 0;

    
    return 1;
}
