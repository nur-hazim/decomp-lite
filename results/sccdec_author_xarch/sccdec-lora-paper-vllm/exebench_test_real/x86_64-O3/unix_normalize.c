 void
unix_name(char *buf, const char *name, const char *ext)
{
    char *p = buf;
    int i;
    for (i = 0; i < 8; i++) {
        if (name[i] <= ' ')
            break;
        *p++ = name[i];
    }
    if (ext[0] > ' ') {
        *p++ = '.';
        for (i = 0; i < 3; i++) {
            if (ext[i] <= ' ')
                break;
            *p++ = ext[i];
        }
    }
    *p = '\0';
}
