static size_t func0(const WCHAR* str, size_t len, size_t* start, size_t* end)
{
    for (;*start < len && str[*start]!= '\\'; (*start)++);
    for (*end = *start + 1; *end < len && str[*end]!= '\\'; (*end)++);
    return *end - *start;
}
