static size_t func0(wchar_t *dest, const wchar_t *src, size_t n) {
    size_t i = 0;
    for (; i < n - 1 && src[i]; ++i)
        dest[i] = src[i];
    dest[i] = L'\0';
    for (; src[i]; ++i)
        ;
    return i;
}
