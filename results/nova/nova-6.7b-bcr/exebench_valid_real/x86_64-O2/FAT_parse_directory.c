static size_t func0(const WCHAR *str, size_t len, const WCHAR **end, const WCHAR **next)
{
    const WCHAR *p;

    for(p = *end; p < len && *p!= '\\'; p++);
    if(p == len)
        return 0;

    *next = p + 1;
    for(p = *next; p < len && *p!= '\\'; p++);

    return p - *end;
}
