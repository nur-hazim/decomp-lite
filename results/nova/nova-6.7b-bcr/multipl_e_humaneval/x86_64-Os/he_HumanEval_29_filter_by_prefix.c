static struct ArrayOfString *func0(const char **strings,
                                           size_t count,
                                           const WIN32_FIND_DATAW *file)
{
    struct ArrayOfString *aos;
    size_t i, j;

    if (!file)
        return NULL;

    for (i = 0; i < count; i++)
        if (strings[i] &&!file->cFileNameW)
            break;

    if (i == count)
        return NULL;

    aos = heap_alloc_zero(i * sizeof(*aos->strings));
    if (!aos)
        return NULL;

    for (i = 0, j = 0; i < count; i++)
        if (strings[i] &&!lstrcmpiW(strings[i], file->cFileNameW))
            aos->strings[j++] = strings[i];

    return aos;
}
