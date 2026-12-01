unsigned long
summary_hash_fn(const void *arg)
{
    const char *s = (const char *)arg;
    unsigned long hash = 0;
    size_t i;

    if (s == NULL)
        return 0;

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z')
            hash += (unsigned char)s[i];
    }

    return hash;
}
