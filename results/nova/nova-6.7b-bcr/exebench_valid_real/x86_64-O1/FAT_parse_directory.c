static size_t func0(const WCHAR* str, size_t len, size_t* pstart, size_t* pend)
{
    size_t start = *pstart;

    while (start < len && str[start]!= '\\')
        start++;
    if (start == len)
        return 0;

    start++;
    *pstart = start;

    while (start < len && str[start]!= '\\')
        start++;
    *pend = start + 1;

    return start - *pstart;
}
